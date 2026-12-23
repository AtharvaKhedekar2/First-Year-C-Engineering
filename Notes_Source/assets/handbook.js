/* =====================================================================
   C Programming Conceptual Handbook: page engine
   Runs inside the page before Edge prints it to PDF.
     D.flow   flowcharts and concept maps (nodes placed by x, y)
     D.tree   classification diagrams (auto layout)
     D.mem    memory diagrams (cells, addresses, pointer arrows)
     D.stack  call-stack snapshots
     D.chain  pipelines (compilation, execution)
     D.grid   2-D array / matrix view
     H.finish syntax highlighting, emoji, TOC, cover, page markers
   A diagram is written inline as  <figure><script>D.flow({...})</script>
   and the script element is replaced by the generated SVG.
   ===================================================================== */
(function () {
  "use strict";
  const NS = "http://www.w3.org/2000/svg";
  const PAL = {
    blue:   { f: "#EFF6FF", s: "#2563EB", t: "#1E3A8A" },
    teal:   { f: "#F0FDFA", s: "#0D9488", t: "#134E4A" },
    green:  { f: "#F0FDF4", s: "#15803D", t: "#14532D" },
    amber:  { f: "#FFFBEB", s: "#B45309", t: "#78350F" },
    red:    { f: "#FEF2F2", s: "#B91C1C", t: "#7F1D1D" },
    purple: { f: "#F5F3FF", s: "#7C3AED", t: "#4C1D95" },
    grey:   { f: "#F8FAFC", s: "#64748B", t: "#1E293B" },
    navy:   { f: "#0F172A", s: "#0F172A", t: "#FFFFFF" },
    sblue:  { f: "#2563EB", s: "#1D4ED8", t: "#FFFFFF" },
    steal:  { f: "#0D9488", s: "#0F766E", t: "#FFFFFF" },
    spurple:{ f: "#7C3AED", s: "#6D28D9", t: "#FFFFFF" },
    samber: { f: "#B45309", s: "#92400E", t: "#FFFFFF" },
    sgreen: { f: "#15803D", s: "#166534", t: "#FFFFFF" },
    sred:   { f: "#B91C1C", s: "#991B1B", t: "#FFFFFF" },
    white:  { f: "#FFFFFF", s: "#94A3B8", t: "#1E293B" }
  };
  const FONT = "Inter, 'Segoe UI', sans-serif";
  const MONO = "'JetBrains Mono', Consolas, monospace";
  let uid = 0;

  /* ---------- SVG helpers */
  function el(tag, attrs, parent) {
    const e = document.createElementNS(NS, tag);
    for (const k in attrs || {}) if (attrs[k] !== undefined && attrs[k] !== null) e.setAttribute(k, attrs[k]);
    if (parent) parent.appendChild(e);
    return e;
  }
  // Width estimate for a line of text (no layout needed, fonts may still be loading)
  function tw(str, size, mono, weight) {
    if (mono) return str.length * size * 0.6;
    let w = 0;
    for (const ch of str) {
      if ("il.,:;!|'`ij".includes(ch)) w += 0.28;
      else if ("mwMW@".includes(ch)) w += 0.86;
      else if (ch === " ") w += 0.28;
      else if (/[A-Z0-9]/.test(ch)) w += 0.66;
      else if (ch.codePointAt(0) > 0x2000) w += 1.0;
      else w += 0.55;
    }
    return w * size * (weight >= 600 ? 1.04 : 1);
  }
  // Multi-line text. A line wrapped in backticks is drawn in monospace.
  function text(parent, x, y, str, o) {
    o = o || {};
    const size = o.size || 12, lh = o.lh || size * 1.28;
    const lines = String(str).split("\n");
    const y0 = y - ((lines.length - 1) * lh) / 2;
    const g = el("g", {}, parent);
    lines.forEach((ln, i) => {
      let mono = o.mono, s = ln;
      if (/^`.*`$/.test(ln)) { mono = true; s = ln.slice(1, -1); }
      const t = el("text", {
        x: x, y: y0 + i * lh, "text-anchor": o.anchor || "middle", "dominant-baseline": "central",
        "font-family": mono ? MONO : FONT, "font-size": mono ? size * 0.92 : size,
        "font-weight": o.weight || (mono ? 500 : 500), fill: o.fill || "#1E293B",
        "font-style": o.italic ? "italic" : null
      }, g);
      t.textContent = s;
    });
    return g;
  }
  function linesW(str, size, weight) {
    return Math.max(...String(str).split("\n").map(l => /^`.*`$/.test(l) ? tw(l.slice(1, -1), size * 0.92, true) : tw(l, size, false, weight)));
  }
  function defsArrow(svg, color, id) {
    let defs = svg.querySelector("defs") || el("defs", {}, svg);
    const m = el("marker", { id: id, viewBox: "0 0 10 10", refX: 9, refY: 5, markerWidth: 7, markerHeight: 7,
      orient: "auto-start-reverse", markerUnits: "userSpaceOnUse" }, defs);
    el("path", { d: "M0,0.8 L10,5 L0,9.2 z", fill: color }, m);
    m.setAttribute("markerWidth", 9); m.setAttribute("markerHeight", 9);
    return "url(#" + id + ")";
  }
  function arrowHead(svg, color) {
    svg._heads = svg._heads || {};
    if (!svg._heads[color]) svg._heads[color] = defsArrow(svg, color, "ah" + (++uid));
    return svg._heads[color];
  }
  function newSvg() { return el("svg", { xmlns: NS, "font-family": FONT }); }
  function place(svg, bbox, maxW) {
    const pad = 6;
    const x = bbox.x0 - pad, y = bbox.y0 - pad, w = bbox.x1 - bbox.x0 + 2 * pad, h = bbox.y1 - bbox.y0 + 2 * pad;
    svg.setAttribute("viewBox", [x, y, w, h].map(v => v.toFixed(1)).join(" "));
    const scale = Math.min(1, (maxW || 640) / w);
    svg.setAttribute("width", (w * scale).toFixed(1));
    svg.setAttribute("height", (h * scale).toFixed(1));
    const s = document.currentScript;
    if (s && s.parentNode) s.parentNode.replaceChild(svg, s);
    return svg;
  }
  function bb() { return { x0: 1e9, y0: 1e9, x1: -1e9, y1: -1e9, add(x0, y0, x1, y1) {
    this.x0 = Math.min(this.x0, x0); this.y0 = Math.min(this.y0, y0);
    this.x1 = Math.max(this.x1, x1); this.y1 = Math.max(this.y1, y1); } }; }
  function pal(c, d) { return PAL[c] || PAL[d || "blue"]; }
  function lblColor(label) {
    if (/^(true|yes|t|non-zero|match)$/i.test(label)) return "#15803D";
    if (/^(false|no|f|0|zero)$/i.test(label)) return "#B91C1C";
    return "#475569";
  }
  function pathD(pts, r) {
    r = r === undefined ? 7 : r;
    pts = pts.filter((p, i) => i === 0 || Math.hypot(p[0] - pts[i - 1][0], p[1] - pts[i - 1][1]) > 0.5);
    if (pts.length < 3 || !r) return "M" + pts.map(p => p[0].toFixed(1) + "," + p[1].toFixed(1)).join(" L");
    let d = "M" + pts[0][0] + "," + pts[0][1];
    for (let i = 1; i < pts.length - 1; i++) {
      const [px, py] = pts[i - 1], [cx, cy] = pts[i], [nx, ny] = pts[i + 1];
      const l1 = Math.hypot(cx - px, cy - py), l2 = Math.hypot(nx - cx, ny - cy);
      const rr = Math.min(r, l1 / 2, l2 / 2);
      const ax = cx - ((cx - px) / l1) * rr, ay = cy - ((cy - py) / l1) * rr;
      const bx = cx + ((nx - cx) / l2) * rr, by = cy + ((ny - cy) / l2) * rr;
      d += " L" + ax.toFixed(1) + "," + ay.toFixed(1) + " Q" + cx + "," + cy + " " + bx.toFixed(1) + "," + by.toFixed(1);
    }
    const last = pts[pts.length - 1];
    return d + " L" + last[0] + "," + last[1];
  }

  /* =====================================================================
     D.flow: flowcharts / concept maps
     nodes: {id, t:'term'|'proc'|'io'|'dec'|'box'|'pill'|'conn'|'note'|'pre', x, y, text, w, h, c}
     edges: {f, t, fs, ts, label, via:[[x,y]...], dash, c, lpos:[dx,dy], noArrow}
     ===================================================================== */
  const NODE_DEF = { term: [118, 34], proc: [160, 38], io: [168, 38], dec: [150, 62], box: [150, 42],
                     pill: [130, 32], conn: [22, 22], note: [150, 30], pre: [170, 40] };
  function flow(spec) {
    const svg = newSvg(), B = bb(), N = {};
    const gE = el("g", {}, svg), gN = el("g", {}, svg), gL = el("g", {}, svg);
    const fs0 = spec.size || 12.5;
    for (const n of spec.nodes) {
      const t = n.t || "proc";
      const [dw, dh] = NODE_DEF[t] || NODE_DEF.proc;
      const size = n.size || (t === "note" ? 11 : fs0);
      const lines = String(n.text || "").split("\n").length;
      let w = n.w || Math.max(dw, linesW(n.text || "", size, 500) + (t === "dec" ? 70 : t === "io" ? 46 : 28));
      let h = n.h || Math.max(dh, lines * size * 1.3 + (t === "dec" ? 30 : 14));
      if (t === "conn") { w = h = n.w || 24; }
      n._w = w; n._h = h; N[n.id] = n;
      const p = pal(n.c, { term: "navy", proc: "blue", io: "teal", dec: "amber", box: "blue", pill: "blue", conn: "grey", note: "white", pre: "purple" }[t]);
      const x = n.x, y = n.y, x0 = x - w / 2, y0 = y - h / 2;
      if (n.hidden) { B.add(x, y, x, y); continue; }
      let shape;
      const sw = n.sw || 1.6;
      if (t === "term" || t === "pill") shape = el("rect", { x: x0, y: y0, width: w, height: h, rx: h / 2, fill: p.f, stroke: p.s, "stroke-width": sw }, gN);
      else if (t === "proc" || t === "box") shape = el("rect", { x: x0, y: y0, width: w, height: h, rx: t === "box" ? 8 : 3, fill: p.f, stroke: p.s, "stroke-width": sw }, gN);
      else if (t === "pre") { el("rect", { x: x0, y: y0, width: w, height: h, rx: 2, fill: p.f, stroke: p.s, "stroke-width": sw }, gN);
        el("line", { x1: x0 + 9, y1: y0, x2: x0 + 9, y2: y0 + h, stroke: p.s, "stroke-width": 1.2 }, gN);
        el("line", { x1: x0 + w - 9, y1: y0, x2: x0 + w - 9, y2: y0 + h, stroke: p.s, "stroke-width": 1.2 }, gN); }
      else if (t === "io") { const k = 12; shape = el("path", { d: `M${x0 + k},${y0} H${x0 + w} L${x0 + w - k},${y0 + h} H${x0} Z`, fill: p.f, stroke: p.s, "stroke-width": sw, "stroke-linejoin": "round" }, gN); }
      else if (t === "dec") shape = el("path", { d: `M${x},${y0} L${x0 + w},${y} L${x},${y0 + h} L${x0},${y} Z`, fill: p.f, stroke: p.s, "stroke-width": sw, "stroke-linejoin": "round" }, gN);
      else if (t === "conn") shape = el("circle", { cx: x, cy: y, r: w / 2, fill: p.f, stroke: p.s, "stroke-width": sw }, gN);
      else if (t === "note") shape = el("rect", { x: x0, y: y0, width: w, height: h, rx: 5, fill: n.fill || "#FFFFFF", stroke: n.stroke || "#CBD5E1", "stroke-width": 1, "stroke-dasharray": n.dash ? "4 3" : null }, gN);
      if (n.text) text(gN, x, y + (n.ty || 0), n.text, { size: size, weight: n.weight || (t === "term" ? 700 : t === "note" ? 500 : 600), fill: n.fill2 || p.t, italic: n.italic });
      if (n.tag) { // small tag above-left of node
        text(gN, x0 + 2, y0 - 8, n.tag, { size: 9.5, anchor: "start", weight: 700, fill: n.tagc || "#64748B" });
        B.add(x0, y0 - 16, x0 + tw(n.tag, 9.5) + 4, y0);
      }
      B.add(x0, y0, x0 + w, y0 + h);
    }
    function anchor(n, side) {
      const w = n._w, h = n._h;
      if (n.t === "io" && (side === "l" || side === "r")) return side === "l" ? [n.x - w / 2 + 6, n.y] : [n.x + w / 2 - 6, n.y];
      return { t: [n.x, n.y - h / 2], b: [n.x, n.y + h / 2], l: [n.x - w / 2, n.y], r: [n.x + w / 2, n.y] }[side];
    }
    for (const e of spec.edges || []) {
      const a = N[e.f], b = N[e.t];
      if (!a || !b) { console.warn("edge", e); continue; }
      let fs = e.fs, ts = e.ts;
      if (!fs || !ts) {
        const dx = b.x - a.x, dy = b.y - a.y;
        if (Math.abs(dy) >= Math.abs(dx) * 0.5) { fs = fs || (dy > 0 ? "b" : "t"); ts = ts || (dy > 0 ? "t" : "b"); }
        else { fs = fs || (dx > 0 ? "r" : "l"); ts = ts || (dx > 0 ? "l" : "r"); }
      }
      const A = anchor(a, fs), Z = anchor(b, ts);
      let pts = [A];
      if (e.via) pts = pts.concat(e.via);
      else {
        const vert = s => s === "t" || s === "b";
        if (vert(fs) && vert(ts)) {
          if (Math.abs(A[0] - Z[0]) > 0.5) { const my = e.my !== undefined ? e.my : (A[1] + Z[1]) / 2; pts.push([A[0], my], [Z[0], my]); }
        } else if (!vert(fs) && vert(ts)) { if (Math.abs(A[1] - Z[1]) > 0.5) pts.push([Z[0], A[1]]); }
        else if (vert(fs) && !vert(ts)) { if (Math.abs(A[0] - Z[0]) > 0.5) pts.push([A[0], Z[1]]); }
        else { if (Math.abs(A[1] - Z[1]) > 0.5) { const mx = e.mx !== undefined ? e.mx : (A[0] + Z[0]) / 2; pts.push([mx, A[1]], [mx, Z[1]]); } }
      }
      pts.push(Z);
      const col = e.c ? (PAL[e.c] ? PAL[e.c].s : e.c) : "#475569";
      el("path", { d: pathD(pts, e.r), fill: "none", stroke: col, "stroke-width": e.sw || 1.5,
        "stroke-dasharray": e.dash ? "5 4" : null, "marker-end": e.noArrow ? null : arrowHead(svg, col),
        "marker-start": e.both ? arrowHead(svg, col) : null }, gE);
      for (const p of pts) B.add(p[0], p[1], p[0], p[1]);
      if (e.label) {
        const [p0, p1] = [pts[0], pts[1]];
        const len = Math.hypot(p1[0] - p0[0], p1[1] - p0[1]) || 1;
        let lx, ly;
        if (e.lpos) { lx = p0[0] + e.lpos[0]; ly = p0[1] + e.lpos[1]; }
        else if (e.mid) { const k = Math.floor((pts.length - 1) / 2); lx = (pts[k][0] + pts[k + 1][0]) / 2; ly = (pts[k][1] + pts[k + 1][1]) / 2; }
        else {
          const d = Math.min(16, len / 2);
          lx = p0[0] + ((p1[0] - p0[0]) / len) * d; ly = p0[1] + ((p1[1] - p0[1]) / len) * d;
          if (Math.abs(p1[0] - p0[0]) < 1) lx += 6 + tw(e.label, 10.5, false, 700) / 2; else ly -= 9;
        }
        const lc = e.lc || lblColor(e.label);
        const wl = tw(e.label, 10.5, false, 700) + 8;
        el("rect", { x: lx - wl / 2, y: ly - 8, width: wl, height: 16, rx: 3, fill: "#fff", opacity: 0.92 }, gL);
        text(gL, lx, ly, e.label, { size: 10.5, weight: 700, fill: lc });
        B.add(lx - wl / 2, ly - 8, lx + wl / 2, ly + 8);
      }
    }
    for (const t of spec.texts || []) {
      text(gL, t.x, t.y, t.text, { size: t.size || 11, weight: t.weight || 600, fill: t.fill || "#475569", anchor: t.anchor, italic: t.italic });
      const w = linesW(t.text, t.size || 11, 600);
      const x0 = t.anchor === "start" ? t.x : t.anchor === "end" ? t.x - w : t.x - w / 2;
      B.add(x0, t.y - 9, x0 + w, t.y + 9);
    }
    for (const r of spec.regions || []) { // dashed grouping rectangles drawn behind
      const g = el("rect", { x: r.x, y: r.y, width: r.w, height: r.h, rx: 8, fill: r.fill || "none", stroke: r.stroke || "#94A3B8", "stroke-dasharray": "5 4", "stroke-width": 1.2 }, null);
      svg.insertBefore(g, gE);
      if (r.label) text(svg, r.x + 8, r.y + 11, r.label, { size: 10, anchor: "start", weight: 700, fill: r.lc || "#64748B" });
      B.add(r.x, r.y, r.x + r.w, r.y + r.h);
    }
    return place(svg, B, spec.maxW);
  }

  /* =====================================================================
     D.tree: classification diagrams
     {root:{text, c, kids:[...], stack:true}, dir:'tb'|'lr', gapX, gapY, size}
     stack:true lists a node's leaf children vertically under it.
     ===================================================================== */
  function tree(spec) {
    const svg = newSvg(), B = bb();
    const gE = el("g", {}, svg), gN = el("g", {}, svg);
    const size0 = spec.size || 12, gx = spec.gapX || 14, gy = spec.gapY || 34;
    const dir = spec.dir || "tb";
    const colors = spec.colors || ["navy", "sblue", "blue", "teal", "grey"];
    function meas(n, d) {
      n._d = d;
      n._size = n.size || (d === 0 ? size0 + 1 : d === 1 ? size0 : size0 - 1);
      n._w = n.w || Math.max(spec.minW || 70, linesW(n.text, n._size, 600) + 22);
      n._h = n.h || (String(n.text).split("\n").length * n._size * 1.3 + 13);
      n._c = n.c || colors[Math.min(d, colors.length - 1)];
      (n.kids || []).forEach(k => meas(k, d + 1));
    }
    meas(spec.root, 0);
    const edgesC = "#64748B";
    function drawNode(n) {
      const p = pal(n._c);
      el("rect", { x: n._x - n._w / 2, y: n._y - n._h / 2, width: n._w, height: n._h, rx: n._d === 0 ? 8 : 6,
        fill: p.f, stroke: p.s, "stroke-width": 1.5 }, gN);
      text(gN, n._x, n._y, n.text, { size: n._size, weight: n._d <= 1 ? 700 : 600, fill: p.t });
      B.add(n._x - n._w / 2, n._y - n._h / 2, n._x + n._w / 2, n._y + n._h / 2);
    }
    function line(pts) { el("path", { d: pathD(pts, 5), fill: "none", stroke: edgesC, "stroke-width": 1.4 }, gE); }
    if (dir === "tb") {
      // returns subtree width; stack nodes render kids as a vertical list
      function width(n) {
        if (n.stack && n.kids) { n._sw = Math.max(n._w, 16 + Math.max(...n.kids.map(k => k._w))); return n._sw; }
        if (!n.kids || !n.kids.length) { n._sw = n._w; return n._sw; }
        const s = n.kids.reduce((a, k) => a + width(k), 0) + gx * (n.kids.length - 1);
        n._sw = Math.max(n._w, s); return n._sw;
      }
      width(spec.root);
      // level heights so siblings align
      const lvlH = [];
      (function lh(n) { lvlH[n._d] = Math.max(lvlH[n._d] || 0, n._h); (n.stack ? [] : n.kids || []).forEach(lh); })(spec.root);
      const lvlY = []; let acc = 0;
      lvlH.forEach((h, i) => { lvlY[i] = acc + h / 2; acc += h + gy; });
      function pos(n, x0) {
        n._x = x0 + n._sw / 2; n._y = lvlY[n._d];
        drawNode(n);
        if (!n.kids || !n.kids.length) return;
        if (n.stack) {
          let y = n._y + n._h / 2 + 10;
          const rail = n._x - n._w / 2 + 8;
          n.kids.forEach(k => {
            k._x = rail + 10 + k._w / 2; k._y = y + k._h / 2; drawNode(k);
            line([[rail, n._y + n._h / 2], [rail, k._y], [rail + 10, k._y]]);
            y += k._h + 6;
          });
          return;
        }
        const tot = n.kids.reduce((a, k) => a + k._sw, 0) + gx * (n.kids.length - 1);
        let x = n._x - tot / 2;
        const busY = n._y + n._h / 2 + gy / 2;
        n.kids.forEach(k => {
          pos(k, x);
          line([[n._x, n._y + n._h / 2], [n._x, busY], [k._x, busY], [k._x, k._y - k._h / 2]]);
          x += k._sw + gx;
        });
      }
      pos(spec.root, 0);
    } else { // left-to-right
      const lvlW = [];
      (function lw(n) { lvlW[n._d] = Math.max(lvlW[n._d] || 0, n._w); (n.kids || []).forEach(lw); })(spec.root);
      const gapL = spec.gapL || 36, gapV = spec.gapV || 8;
      const lvlX = []; let acc = 0;
      lvlW.forEach((w, i) => { lvlX[i] = acc; acc += w + gapL; });
      let yCursor = 0;
      function pos(n) {
        n._x = lvlX[n._d] + (spec.alignLeft ? n._w / 2 : lvlW[n._d] / 2);
        if (!n.kids || !n.kids.length) { n._y = yCursor + n._h / 2; yCursor += n._h + gapV; drawNode(n); return; }
        n.kids.forEach(pos);
        n._y = (n.kids[0]._y + n.kids[n.kids.length - 1]._y) / 2;
        drawNode(n);
        const bx = lvlX[n._d] + lvlW[n._d] + gapL / 2;
        n.kids.forEach(k => line([[n._x + n._w / 2, n._y], [bx, n._y], [bx, k._y], [k._x - k._w / 2, k._y]]));
      }
      pos(spec.root);
    }
    return place(svg, B, spec.maxW);
  }

  /* =====================================================================
     D.mem: memory diagrams
     items: {id, x, y, name, nameSide:'left'|'top'|'none', cells:[{v, i, a, hl, c}], cw, ch, c, mono}
     arrows: {f:'p' | 'arr.2', t:'arr.0', fs, ts, c, label, bend}
     spans:  {item, from, to, text, side:'top'|'bottom', c}
     notes:  {x, y, text, size, fill, anchor, weight}
     ===================================================================== */
  function mem(spec) {
    const svg = newSvg(), B = bb(), I = {};
    const gC = el("g", {}, svg), gA = el("g", {}, svg);
    for (const it of spec.items) {
      const cw = it.cw || spec.cw || 58, ch = it.ch || spec.ch || 34, p = pal(it.c || "blue");
      I[it.id] = it; it._cells = [];
      it.cells.forEach((c, k) => {
        const cwk = c.w || cw;
        const x = it.x + it.cells.slice(0, k).reduce((a, cc) => a + (cc.w || cw), 0);
        const y = it.y;
        const pc = c.c ? pal(c.c) : p;
        el("rect", { x: x, y: y, width: cwk, height: ch, fill: c.hl ? "#FEF3C7" : (c.empty ? "#FFFFFF" : pc.f), stroke: c.hl ? "#B45309" : pc.s, "stroke-width": c.hl ? 2 : 1.4 }, gC);
        if (c.v !== undefined) text(gC, x + cwk / 2, y + ch / 2, c.v, { size: c.size || spec.vsize || 12.5, mono: it.mono !== false, weight: 600, fill: c.fill || pc.t });
        if (c.i !== undefined) { text(gC, x + cwk / 2, y - 9, c.i, { size: spec.isize || 10.5, mono: true, weight: 600, fill: "#475569" }); B.add(x, y - 18, x + cwk, y); }
        if (c.a !== undefined) { text(gC, x + cwk / 2, y + ch + 10, c.a, { size: spec.asize || 9.5, mono: true, weight: 400, fill: "#64748B" }); B.add(x, y + ch, x + cwk, y + ch + 18); }
        it._cells.push({ x: x, y: y, w: cwk, h: ch, ga: c.a !== undefined ? 19 : 0, gi: c.i !== undefined ? 19 : 0 });
        B.add(x, y, x + cwk, y + ch);
      });
      const totW = it._cells.reduce((a, c) => a + c.w, 0);
      it._w = totW; it._h = ch;
      if (it.name) {
        const side = it.nameSide || "left";
        if (side === "left") { const w = linesW(it.name, 12.5, 700); text(gC, it.x - 10, it.y + ch / 2, it.name, { size: 12.5, weight: 700, anchor: "end", fill: "#0F172A", mono: it.nameMono }); B.add(it.x - 14 - w, it.y, it.x, it.y + ch); }
        else if (side === "top") { text(gC, it.x + totW / 2, it.y - (it.cells.some(c => c.i !== undefined) ? 28 : 11), it.name, { size: 12.5, weight: 700, fill: "#0F172A", mono: it.nameMono }); B.add(it.x, it.y - 38, it.x + totW, it.y); }
        else if (side === "bottom") { const off = it.cells.some(c => c.a !== undefined) ? 30 : 13; text(gC, it.x + totW / 2, it.y + ch + off, it.name, { size: 12, weight: 700, fill: "#0F172A", mono: it.nameMono }); B.add(it.x, it.y + ch, it.x + totW, it.y + ch + off + 10); }
        else if (side === "right") { const w = linesW(it.name, 12.5, 700); text(gC, it.x + totW + 10, it.y + ch / 2, it.name, { size: 12.5, weight: 700, anchor: "start", fill: "#0F172A", mono: it.nameMono }); B.add(it.x, it.y, it.x + totW + 14 + w, it.y + ch); }
      }
    }
    function rectOf(ref) {
      const [id, k] = String(ref).split(".");
      const it = I[id];
      if (k === undefined) return { x: it.x, y: it.y, w: it._w, h: it._h, ga: it._cells.some(c => c.ga) ? 19 : 0, gi: it._cells.some(c => c.gi) ? 19 : 0 };
      return it._cells[+k];
    }
    function side(r, s) { return { t: [r.x + r.w / 2, r.y - (r.gi || 0)], b: [r.x + r.w / 2, r.y + r.h + (r.ga || 0)], l: [r.x, r.y + r.h / 2], r: [r.x + r.w, r.y + r.h / 2] }[s]; }
    for (const a of spec.arrows || []) {
      const R1 = rectOf(a.f), R2 = rectOf(a.t);
      let fs = a.fs, ts = a.ts;
      const cx1 = R1.x + R1.w / 2, cy1 = R1.y + R1.h / 2, cx2 = R2.x + R2.w / 2, cy2 = R2.y + R2.h / 2;
      if (!fs) fs = Math.abs(cy2 - cy1) > Math.abs(cx2 - cx1) * 0.6 ? (cy2 > cy1 ? "b" : "t") : (cx2 > cx1 ? "r" : "l");
      if (!ts) ts = { b: "t", t: "b", r: "l", l: "r" }[fs];
      const P = side(R1, fs), Q = side(R2, ts);
      const dist = Math.hypot(Q[0] - P[0], Q[1] - P[1]);
      const k = a.bend !== undefined ? a.bend : 0.4;
      const dir = { t: [0, -1], b: [0, 1], l: [-1, 0], r: [1, 0] };
      const c1 = [P[0] + dir[fs][0] * dist * k, P[1] + dir[fs][1] * dist * k];
      const c2 = [Q[0] + dir[ts][0] * dist * k, Q[1] + dir[ts][1] * dist * k];
      const col = a.c ? (PAL[a.c] ? PAL[a.c].s : a.c) : "#B45309";
      if (fs === "r" || fs === "l" || fs === "t" || fs === "b") el("circle", { cx: P[0], cy: P[1], r: 3, fill: col }, gA);
      const d = a.straight ? `M${P[0]},${P[1]} L${Q[0]},${Q[1]}` : `M${P[0]},${P[1]} C${c1[0]},${c1[1]} ${c2[0]},${c2[1]} ${Q[0]},${Q[1]}`;
      el("path", { d: d, fill: "none", stroke: col, "stroke-width": 1.8, "stroke-dasharray": a.dash ? "5 4" : null, "marker-end": arrowHead(svg, col) }, gA);
      B.add(Math.min(P[0], Q[0], c1[0], c2[0]), Math.min(P[1], Q[1], c1[1], c2[1]), Math.max(P[0], Q[0], c1[0], c2[0]), Math.max(P[1], Q[1], c1[1], c2[1]));
      if (a.label) {
        const mx = 0.125 * P[0] + 0.375 * c1[0] + 0.375 * c2[0] + 0.125 * Q[0] + (a.lpos ? a.lpos[0] : 0);
        const my = 0.125 * P[1] + 0.375 * c1[1] + 0.375 * c2[1] + 0.125 * Q[1] + (a.lpos ? a.lpos[1] : -8);
        const wl = tw(a.label, 10.5, false, 600) + 8;
        el("rect", { x: mx - wl / 2, y: my - 8, width: wl, height: 16, rx: 3, fill: "#fff", opacity: 0.9 }, gA);
        text(gA, mx, my, a.label, { size: 10.5, weight: 600, fill: col });
      }
    }
    for (const s of spec.spans || []) {
      const it = I[s.item], c0 = it._cells[s.from], c1 = it._cells[s.to];
      const x0 = c0.x + 2, x1 = c1.x + c1.w - 2, top = s.side !== "bottom";
      const y = top ? it.y - (s.off || 22) : it.y + it._h + (s.off || 22);
      const t = top ? 5 : -5, col = s.c || "#7C3AED";
      el("path", { d: `M${x0},${y + t} V${y} H${x1} V${y + t}`, fill: "none", stroke: col, "stroke-width": 1.3 }, gA);
      text(gA, (x0 + x1) / 2, y + (top ? -9 : 10), s.text, { size: 10.5, weight: 700, fill: col });
      B.add(x0, y - 18, x1, y + 18);
    }
    for (const n of spec.notes || []) {
      text(gA, n.x, n.y, n.text, { size: n.size || 11, weight: n.weight || 500, fill: n.fill || "#475569", anchor: n.anchor, italic: n.italic, mono: n.mono });
      const w = linesW(n.text, n.size || 11, 500), h = String(n.text).split("\n").length * (n.size || 11) * 1.3;
      const x0 = n.anchor === "start" ? n.x : n.anchor === "end" ? n.x - w : n.x - w / 2;
      B.add(x0, n.y - h / 2, x0 + w, n.y + h / 2);
    }
    for (const b of spec.boxes || []) { // labelled region (e.g. "stack", "heap")
      const r = el("rect", { x: b.x, y: b.y, width: b.w, height: b.h, rx: 8, fill: b.fill || "none", stroke: b.stroke || "#94A3B8", "stroke-width": 1.2, "stroke-dasharray": b.solid ? null : "5 4" }, null);
      svg.insertBefore(r, gC);
      if (b.label) text(svg, b.x + 8, b.y + 11, b.label, { size: 10, anchor: "start", weight: 700, fill: b.lc || "#64748B" });
      B.add(b.x, b.y, b.x + b.w, b.y + b.h);
    }
    return place(svg, B, spec.maxW);
  }

  /* =====================================================================
     D.stack: call-stack snapshots side by side
     {snaps:[{label, frames:[{title, vars:[[name,val],...], c, active}]}], note}
     frames listed TOP first (most recent call first)
     ===================================================================== */
  function stack(spec) {
    const svg = newSvg(), B = bb(), g = el("g", {}, svg);
    const W = spec.fw || 150, gap = spec.gap || 22, rowH = 19, headH = 22;
    const heights = spec.snaps.map(s => s.frames.reduce((a, f) => a + headH + Math.max(1, f.vars.length) * rowH + 6, 0));
    const H = Math.max(...heights);
    spec.snaps.forEach((s, i) => {
      const x = i * (W + gap);
      let y = H - heights[i];
      s.frames.forEach((f, j) => {
        const p = pal(f.c || (j === 0 ? "blue" : "grey"));
        const fh = headH + Math.max(1, f.vars.length) * rowH;
        el("rect", { x: x, y: y, width: W, height: fh, rx: 5, fill: "#fff", stroke: p.s, "stroke-width": j === 0 ? 1.9 : 1.3 }, g);
        el("rect", { x: x, y: y, width: W, height: headH, rx: 5, fill: p.s }, g);
        el("rect", { x: x, y: y + headH - 5, width: W, height: 5, fill: p.s }, g);
        text(g, x + W / 2, y + headH / 2, f.title, { size: 11, weight: 700, fill: "#fff", mono: true });
        f.vars.forEach((v, k) => {
          const yy = y + headH + k * rowH + rowH / 2;
          text(g, x + 10, yy, v[0], { size: 10.5, anchor: "start", mono: true, weight: 500, fill: "#334155" });
          text(g, x + W - 10, yy, v[1], { size: 10.5, anchor: "end", mono: true, weight: 700, fill: p.t === "#FFFFFF" ? "#0F172A" : p.t });
        });
        if (!f.vars.length) text(g, x + W / 2, y + headH + rowH / 2, "(no locals)", { size: 9.5, italic: true, fill: "#94A3B8" });
        y += fh + 6;
      });
      if (s.label) text(g, x + W / 2, H + 16, s.label, { size: 10.5, weight: 700, fill: "#475569" });
      if (s.sub) text(g, x + W / 2, H + 31, s.sub, { size: 9.5, weight: 500, fill: "#64748B" });
      B.add(x, 0, x + W, H + (s.sub ? 38 : 24));
    });
    if (spec.arrow !== false) {
      const xa = -16;
      el("path", { d: `M${xa},${H} V${12}`, stroke: "#94A3B8", "stroke-width": 1.4, fill: "none", "marker-end": arrowHead(svg, "#94A3B8") }, g);
      const t = text(g, xa - 8, H / 2, spec.arrowText || "stack grows", { size: 9.5, weight: 600, fill: "#64748B" });
      t.setAttribute("transform", `rotate(-90 ${xa - 8} ${H / 2})`);
      B.add(xa - 18, 0, xa, H);
    }
    return place(svg, B, spec.maxW);
  }

  /* =====================================================================
     D.chain: pipeline  {steps:[{text, sub, c}], links:['label',...], dir:'lr'|'tb', w, h}
     ===================================================================== */
  function chain(spec) {
    const svg = newSvg(), B = bb(), g = el("g", {}, svg);
    const dir = spec.dir || "lr", w = spec.w || 112, h = spec.h || 54, gap = spec.gap || 40;
    spec.steps.forEach((s, i) => {
      const p = pal(s.c || "blue");
      const x = dir === "lr" ? i * (w + gap) : 0, y = dir === "lr" ? 0 : i * (h + gap);
      el("rect", { x: x, y: y, width: w, height: h, rx: 8, fill: p.f, stroke: p.s, "stroke-width": 1.6 }, g);
      text(g, x + w / 2, y + (s.sub ? h / 2 - 7 : h / 2), s.text, { size: spec.size || 12, weight: 700, fill: p.t });
      if (s.sub) text(g, x + w / 2, y + h / 2 + 10, s.sub, { size: 9.5, weight: 500, fill: p.t === "#FFFFFF" ? "#E2E8F0" : "#475569" });
      B.add(x, y, x + w, y + h);
      if (i < spec.steps.length - 1) {
        const col = "#475569";
        const [x1, y1, x2, y2] = dir === "lr" ? [x + w, y + h / 2, x + w + gap, y + h / 2] : [x + w / 2, y + h, x + w / 2, y + h + gap];
        el("path", { d: `M${x1},${y1} L${x2 - (dir === "lr" ? 1 : 0)},${y2 - (dir === "lr" ? 0 : 1)}`, stroke: col, "stroke-width": 1.6, "marker-end": arrowHead(svg, col) }, g);
        const lab = (spec.links || [])[i];
        if (lab) {
          if (dir === "lr") { text(g, (x1 + x2) / 2, y1 + h / 2 + 14, lab, { size: 9.5, weight: 600, fill: "#7C3AED", mono: true }); B.add(x1 - 20, y1, x2 + 20, y1 + h / 2 + 22); }
          else { text(g, x1 + 10, (y1 + y2) / 2, lab, { size: 10, weight: 600, fill: "#7C3AED", anchor: "start", mono: true }); B.add(x1, y1, x1 + 14 + tw(lab, 10, true), y2); }
        }
      }
    });
    for (const n of spec.notes || []) {
      text(g, n.x, n.y, n.text, { size: n.size || 10.5, weight: n.weight || 500, fill: n.fill || "#475569", anchor: n.anchor || "start" });
      const wN = linesW(n.text, n.size || 10.5, 500), hN = String(n.text).split("\n").length * 14;
      B.add(n.anchor === "end" ? n.x - wN : n.x, n.y - hN / 2, n.anchor === "end" ? n.x : n.x + wN, n.y + hN / 2);
    }
    return place(svg, B, spec.maxW);
  }

  /* =====================================================================
     D.grid: matrix / 2-D array view  {rows, cols, v:[[...]], rl, cl, hl:[[r,c]], cw, ch, name}
     ===================================================================== */
  function grid(spec) {
    const svg = newSvg(), B = bb(), g = el("g", {}, svg);
    const cw = spec.cw || 46, ch = spec.ch || 32, ox = spec.x || 0, oy = spec.y || 0;
    const hl = new Set((spec.hl || []).map(p => p.join(",")));
    for (let r = 0; r < spec.rows; r++) for (let c = 0; c < spec.cols; c++) {
      const x = ox + c * cw, y = oy + r * ch, on = hl.has(r + "," + c);
      el("rect", { x: x, y: y, width: cw, height: ch, fill: on ? "#FEF3C7" : (r % 2 ? "#F8FAFC" : "#EFF6FF"), stroke: on ? "#B45309" : "#2563EB", "stroke-width": on ? 2 : 1.2 }, g);
      const v = spec.v ? spec.v[r][c] : `[${r}][${c}]`;
      text(g, x + cw / 2, y + ch / 2, v, { size: spec.size || 12, mono: true, weight: 600, fill: "#1E3A8A" });
    }
    B.add(ox, oy, ox + spec.cols * cw, oy + spec.rows * ch);
    if (spec.rl !== false) for (let r = 0; r < spec.rows; r++) { text(g, ox - 8, oy + r * ch + ch / 2, (spec.rl || [])[r] || ("row " + r), { size: 10, anchor: "end", weight: 600, fill: "#0D9488" }); B.add(ox - 52, oy, ox, oy); }
    if (spec.cl !== false) for (let c = 0; c < spec.cols; c++) { text(g, ox + c * cw + cw / 2, oy - 10, (spec.cl || [])[c] || ("col " + c), { size: 10, weight: 600, fill: "#0D9488" }); B.add(ox, oy - 20, ox, oy); }
    if (spec.name) { text(g, ox + spec.cols * cw / 2, oy + spec.rows * ch + 16, spec.name, { size: 11.5, weight: 700, fill: "#0F172A", mono: true }); B.add(ox, oy, ox, oy + spec.rows * ch + 26); }
    return place(svg, B, spec.maxW);
  }

  /* =====================================================================
     Syntax highlighting for <pre class="c"> and <pre class="c syn">
     «placeholder» marks a part of a general syntax the programmer fills in.
     ===================================================================== */
  const KW = new Set("auto break case const continue default do else enum extern for goto if inline register restrict return sizeof static struct switch typedef union volatile while _Bool NULL EOF true false".split(" "));
  const TY = new Set("int char float double void long short signed unsigned FILE size_t bool".split(" "));
  function esc(s) { return s.replace(/&/g, "&amp;").replace(/</g, "&lt;").replace(/>/g, "&gt;"); }
  function highlight(src) {
    const re = /(\/\*[\s\S]*?\*\/|\/\/[^\n]*)|(^[ \t]*#[^\n]*)|("(?:\\.|[^"\\\n])*")|('(?:\\.|[^'\\\n])+')|(«[^»]*»)|(\b0[xX][0-9a-fA-F]+\b|\b\d+(?:\.\d+)?(?:[eE][+-]?\d+)?[fFlLuU]*\b)|([A-Za-z_]\w*)/gm;
    let out = "", last = 0, m;
    while ((m = re.exec(src))) {
      out += esc(src.slice(last, m.index));
      const t = m[0];
      if (m[1]) out += '<span class="cm">' + esc(t) + "</span>";
      else if (m[2]) out += '<span class="pp">' + esc(t) + "</span>";
      else if (m[3] || m[4]) out += '<span class="st">' + esc(t) + "</span>";
      else if (m[5]) out += '<span class="ph">' + esc(t.slice(1, -1)) + "</span>";
      else if (m[6]) out += '<span class="nu">' + esc(t) + "</span>";
      else if (m[7]) {
        if (KW.has(t)) out += '<span class="kw">' + t + "</span>";
        else if (TY.has(t)) out += '<span class="ty">' + t + "</span>";
        else if (/^\s*\(/.test(src.slice(m.index + t.length))) out += '<span class="fn">' + t + "</span>";
        else out += t;
      }
      last = m.index + t.length;
    }
    return out + esc(src.slice(last));
  }

  /* ---------- Emoji: wrap in a span that uses the colour emoji font */
  function wrapEmoji(root) {
    const re = /(\p{Extended_Pictographic}\uFE0F?(?:\u200D\p{Extended_Pictographic}\uFE0F?)*)/gu;
    const walker = document.createTreeWalker(root, NodeFilter.SHOW_TEXT, {
      acceptNode(n) {
        const p = n.parentNode;
        if (!p || p.closest("pre, script, style, svg, .emo, code")) return NodeFilter.FILTER_REJECT;
        return /\p{Extended_Pictographic}/u.test(n.nodeValue) ? NodeFilter.FILTER_ACCEPT : NodeFilter.FILTER_REJECT;
      }
    });
    const nodes = []; while (walker.nextNode()) nodes.push(walker.currentNode);
    for (const n of nodes) {
      const parts = n.nodeValue.split(re);
      if (parts.length < 2) continue;
      const frag = document.createDocumentFragment();
      parts.forEach((part, i) => {
        if (i % 2 === 1 && (part.codePointAt(0) >= 0x2600 || part.includes("\uFE0F"))) {
          const s = document.createElement("span"); s.className = "emo"; s.textContent = part; frag.appendChild(s);
        } else if (part) frag.appendChild(document.createTextNode(part));
      });
      n.parentNode.replaceChild(frag, n);
    }
  }

  /* ---------- Cover pages */
  function coverArt(m) {
    // An original, abstract "code + structure" illustration, different per module.
    const svg = newSvg(); svg.setAttribute("viewBox", "0 0 640 300"); svg.setAttribute("width", "100%");
    const g = el("g", {}, svg);
    // code window
    el("rect", { x: 0, y: 20, width: 330, height: 250, rx: 14, fill: "#0B1222", stroke: "#334155", "stroke-width": 1.2 }, g);
    el("rect", { x: 0, y: 20, width: 330, height: 30, rx: 14, fill: "#1E293B" }, g);
    el("rect", { x: 0, y: 36, width: 330, height: 14, fill: "#1E293B" }, g);
    ["#F87171", "#FBBF24", "#34D399"].forEach((c, i) => el("circle", { cx: 20 + i * 16, cy: 35, r: 5, fill: c }, g));
    const t = el("text", { x: 70, y: 39, "font-family": MONO, "font-size": 10.5, fill: "#94A3B8" }, g); t.textContent = (window.META && META.modules[m] && META.modules[m].file) || "main.c";
    const lines = (window.META && META.modules[m] && META.modules[m].snippet) || ["int main(void)", "{", "    return 0;", "}"];
    lines.forEach((ln, i) => {
      const tt = el("text", { x: 18, y: 76 + i * 19, "font-family": MONO, "font-size": 12, fill: "#E2E8F0", style: "white-space:pre" }, g);
      tt.innerHTML = highlight(ln).replace(/class="(\w+)"/g, (a, c) => `fill="${{ cm: "#64748B", kw: "#F472B6", ty: "#60A5FA", st: "#86EFAC", nu: "#FCD34D", pp: "#C4B5FD", fn: "#5EEAD4", ph: "#FDBA74" }[c]}"`).replace(/<span/g, "<tspan").replace(/<\/span>/g, "</tspan>");
      const n = el("text", { x: 8, y: 76 + i * 19, "font-family": MONO, "font-size": 9, fill: "#475569", "text-anchor": "end" }, g); n.textContent = "";
    });
    // structure motif on the right
    const motif = (window.META && META.modules[m] && META.modules[m].motif) || "flow";
    const R = el("g", { transform: "translate(372,20)" }, svg);
    const stroke = "#5EEAD4", fill = "rgba(94,234,212,.10)", b2 = "#93C5FD", f2 = "rgba(147,197,253,.12)";
    function box(x, y, w, h, s, f, r) { el("rect", { x, y, width: w, height: h, rx: r || 6, fill: f || fill, stroke: s || stroke, "stroke-width": 1.6 }, R); }
    function ln(x1, y1, x2, y2, c) { el("path", { d: `M${x1},${y1} L${x2},${y2}`, stroke: c || "#64748B", "stroke-width": 1.6 }, R); }
    function lab(x, y, s, c, mono, size) { const e = el("text", { x, y, "text-anchor": "middle", "dominant-baseline": "central", "font-family": mono ? MONO : FONT, "font-size": size || 12, "font-weight": 600, fill: c || "#E2E8F0" }, R); e.textContent = s; }
    if (motif === "flow") {
      el("rect", { x: 80, y: 0, width: 108, height: 30, rx: 15, fill: f2, stroke: b2, "stroke-width": 1.6 }, R); lab(134, 15, "Start");
      ln(134, 30, 134, 52); el("path", { d: "M134,52 L196,92 L134,132 L72,92 Z", fill: "rgba(251,191,36,.12)", stroke: "#FBBF24", "stroke-width": 1.6 }, R); lab(134, 92, "x > 0 ?");
      ln(196, 92, 240, 92); ln(240, 92, 240, 160); box(190, 160, 100, 34); lab(240, 177, "process");
      ln(72, 92, 28, 92); ln(28, 92, 28, 160); el("path", { d: "M8,160 H108 L96,194 H-4 Z", fill: f2, stroke: b2, "stroke-width": 1.6 }, R); lab(52, 177, "print");
      ln(28, 194, 28, 225); ln(240, 194, 240, 225); ln(28, 225, 240, 225); ln(134, 225, 134, 238);
      el("rect", { x: 80, y: 238, width: 108, height: 30, rx: 15, fill: f2, stroke: b2, "stroke-width": 1.6 }, R); lab(134, 253, "Stop");
    } else if (motif === "loop") {
      el("rect", { x: 70, y: 0, width: 128, height: 32, rx: 4, fill: f2, stroke: b2, "stroke-width": 1.6 }, R); lab(134, 16, "i = 0", null, true);
      ln(134, 32, 134, 56); el("path", { d: "M134,56 L200,94 L134,132 L68,94 Z", fill: "rgba(251,191,36,.12)", stroke: "#FBBF24", "stroke-width": 1.6 }, R); lab(134, 94, "i < n ?", null, true);
      ln(134, 132, 134, 156); box(78, 156, 112, 32); lab(134, 172, "body");
      ln(134, 188, 134, 204); box(78, 204, 112, 30, b2, f2); lab(134, 219, "i++", null, true);
      el("path", { d: "M78,219 H30 V94 H68", fill: "none", stroke: "#5EEAD4", "stroke-width": 1.8 }, R);
      ln(200, 94, 250, 94); lab(250, 112, "exit", "#FCA5A5", false, 11);
    } else if (motif === "array") {
      for (let i = 0; i < 5; i++) { box(i * 52, 40, 52, 44, stroke, fill, 0); lab(i * 52 + 26, 62, String([12, 7, 31, 4, 19][i]), "#E2E8F0", true, 14); lab(i * 52 + 26, 24, `[${i}]`, "#94A3B8", true, 11); }
      const s = "C\u00a0O\u00a0D\u00a0E\u00a0\\0".split("\u00a0");
      for (let i = 0; i < 5; i++) { box(i * 52, 150, 52, 44, b2, f2, 0); lab(i * 52 + 26, 172, i < 4 ? `'${s[i]}'` : "'\\0'", "#E2E8F0", true, 13); }
      lab(130, 216, "char word[5]", "#94A3B8", true, 11); lab(130, 106, "int a[5]", "#94A3B8", true, 11);
    } else if (motif === "func") {
      [["main()", 190, "#93C5FD"], ["fact(3)", 140, "#5EEAD4"], ["fact(2)", 90, "#5EEAD4"], ["fact(1)", 40, "#FBBF24"]].forEach(([n, y, c]) => { box(40, y, 180, 42, c, "rgba(148,163,184,.10)"); lab(130, y + 21, n, "#E2E8F0", true, 13); });
      lab(130, 16, "call stack", "#94A3B8", false, 11);
      el("path", { d: "M240,225 V50", stroke: "#64748B", "stroke-width": 1.6, fill: "none", "marker-end": arrowHead(svg, "#64748B") }, R);
    } else if (motif === "pointer") {
      box(10, 150, 90, 46, b2, f2, 4); lab(55, 173, "0x7ff4", "#E2E8F0", true, 12); lab(55, 212, "int *p", "#94A3B8", true, 11);
      box(160, 40, 90, 46, stroke, fill, 4); lab(205, 63, "42", "#E2E8F0", true, 15); lab(205, 24, "int x", "#94A3B8", true, 11); lab(205, 100, "0x7ff4", "#64748B", true, 10);
      el("path", { d: "M100,173 C150,173 160,140 205,92", stroke: "#FBBF24", "stroke-width": 2, fill: "none", "marker-end": arrowHead(svg, "#FBBF24") }, R);
      box(10, 240, 240, 30, "#C4B5FD", "rgba(196,181,253,.10)", 4); lab(130, 255, "struct { roll | name | marks }", "#E2E8F0", true, 11);
    } else if (motif === "file") {
      el("path", { d: "M30,30 H150 L190,70 V230 H30 Z", fill: f2, stroke: b2, "stroke-width": 1.6 }, R);
      el("path", { d: "M150,30 V70 H190", fill: "none", stroke: b2, "stroke-width": 1.6 }, R);
      ["Riya 18", "Amit 19", "Sara 18"].forEach((s, i) => lab(105, 100 + i * 28, s, "#E2E8F0", true, 12));
      lab(110, 252, "students.txt", "#94A3B8", true, 11);
      box(205, 110, 60, 30, stroke, fill); lab(235, 125, "FILE*", "#E2E8F0", true, 11);
    }
    return svg;
  }
  function buildCover(sec) {
    const m = sec.dataset.m, M = (window.META && META.modules[m]) || {};
    const isBook = sec.dataset.kind === "handbook";
    const isCov = sec.dataset.kind === "coverage";
    sec.innerHTML = "";
    const grid = el("svg", { class: "grid", viewBox: "0 0 210 297", preserveAspectRatio: "none" });
    for (let x = 0; x <= 210; x += 10) el("line", { x1: x, y1: 0, x2: x, y2: 297, stroke: "rgba(148,163,184,.07)", "stroke-width": .2 }, grid);
    for (let y = 0; y <= 297; y += 10) el("line", { x1: 0, y1: y, x2: 210, y2: y, stroke: "rgba(148,163,184,.07)", "stroke-width": .2 }, grid);
    el("circle", { cx: 186, cy: 40, r: 58, fill: "rgba(37,99,235,.20)" }, grid);
    el("circle", { cx: 200, cy: 70, r: 30, fill: "rgba(13,148,136,.18)" }, grid);
    sec.appendChild(grid);
    const inner = document.createElement("div"); inner.className = "inner"; sec.appendChild(inner);
    const B = window.META ? META.book : {};
    let html = `<div class="brand">C Programming · ${META.course}</div>`;
    if (isBook) {
      html += `<div class="modno">Modules 1 – 6 · Complete</div><h1 class="title" id="handbook-top">C Programming<br>Complete Handbook</h1><div class="subtitle">Conceptual Notes · Semester 1 · First Year Engineering</div>`;
    } else if (isCov) {
      html += `<div class="modno">Verification</div><h1 class="title" id="coverage-top">Syllabus Coverage<br>& Reference Tracker</h1><div class="subtitle">Official syllabus ↔ textbook ↔ generated notes</div>`;
    } else {
      html += `<div class="modno">Module ${m}</div><h1 class="title" id="m${m}-top">${M.title}</h1><div class="subtitle">Conceptual Notes · Semester 1</div>`;
    }
    const chips = isBook ? Object.keys(META.modules).map(k => `M${k} · ${META.modules[k].short}`) : (M.chips || []);
    html += `<div class="chips">${chips.map(c => `<span class="chip">${c}</span>`).join("")}</div>`;
    html += `<div class="art"></div>`;
    html += `<div class="meta">
      <div><b>Course</b>${META.course}</div>
      <div><b>${isBook || isCov ? "Scope" : "Syllabus"}</b>${isBook || isCov ? "Modules 0 – 6 · 30 lecture hours" : `${M.hours} lecture hours · ${M.co} · ${M.iat}`}</div>
      <div><b>Prescribed textbook</b>${B.title}, ${B.edition}<br>${B.author} · ${B.publisher}</div>
      <div><b>Standard followed</b>Portable ISO C (C17-compatible examples)<br>Generated ${META.generated || ""}</div>
    </div>`;
    inner.innerHTML = html;
    inner.querySelector(".art").appendChild(coverArt(isBook ? 1 : isCov ? 6 : m));
  }

  /* ---------- Table of contents with page numbers */
  function pageOf(id) { return (window.PAGEMAP && window.PAGEMAP[id]) || "··"; }
  function buildToc(box) {
    const scope = box.dataset.scope === "all" ? document : box.closest(".module") || document;
    const levels = (box.dataset.levels || "h2,h3").split(",");
    const sel = levels.map(h => `${h}[id]`).join(",");
    const rows = [];
    scope.querySelectorAll(sel).forEach(h => {
      if (h.closest(".cover") && box.dataset.scope !== "all") return;
      if (h.dataset.toc === "no") return;
      if (box.dataset.skip && h.closest(box.dataset.skip)) return;
      const lvl = levels.indexOf(h.tagName.toLowerCase());
      const numEl = h.querySelector(".num");
      const num = numEl ? numEl.textContent.trim() : "";
      let title = h.dataset.toc || Array.from(h.childNodes).filter(n => !(n.classList && (n.classList.contains("num") || n.classList.contains("pm") || n.classList.contains("ref") || n.classList.contains("sl")))).map(n => n.textContent).join("").trim();
      rows.push(`<div class="row l${box.dataset.scope === "all" ? lvl : lvl + 1}"><a href="#${h.id}"><span class="n">${num}</span><span>${title}</span></a><span class="lead"></span><span class="pg">${pageOf(h.id)}</span></div>`);
    });
    box.innerHTML = rows.join("");
  }

  /* ---------- Page markers: let the build script find each heading's page */
  function addMarkers() {
    document.querySelectorAll("h1[id], h2[id], h3[id], [data-pm][id]").forEach(h => {
      const s = document.createElement("span"); s.className = "pm"; s.textContent = "@@" + h.id + "@@";
      if (getComputedStyle(h).position === "static") h.style.position = "relative";
      h.insertBefore(s, h.firstChild);
    });
  }

  /* ---------- Auto ids for headings without one */
  function autoIds() {
    const used = new Set();
    document.querySelectorAll("[id]").forEach(e => used.add(e.id));
    document.querySelectorAll("h1, h2, h3").forEach(h => {
      if (h.id) return;
      const mod = h.closest(".module"); const p = mod ? "m" + mod.dataset.m + "-" : "";
      let base = p + h.textContent.toLowerCase().replace(/[^a-z0-9]+/g, "-").replace(/^-|-$/g, "").slice(0, 40);
      let id = base, k = 2; while (used.has(id)) id = base + "-" + k++;
      h.id = id; used.add(id);
    });
  }

  function finish() {
    document.querySelectorAll("section.cover").forEach(buildCover);
    document.querySelectorAll("pre.c").forEach(p => { p.innerHTML = highlight(p.textContent.replace(/^\n/, "").replace(/\s+$/, "")); });
    autoIds();
    if (window.HOOK_BEFORE_TOC) window.HOOK_BEFORE_TOC();
    document.querySelectorAll(".toc").forEach(buildToc);
    wrapEmoji(document.body);
    if (window.PASS === "measure") addMarkers();
    // Sanity report for the build log: duplicate ids
    const seen = {}, dups = [];
    document.querySelectorAll("[id]").forEach(e => { if (seen[e.id]) dups.push(e.id); seen[e.id] = 1; });
    if (dups.length) console.error("Duplicate ids: " + dups.join(", "));
    // Layout check for the build log (after fonts load): clipped code blocks and over-wide tables
    document.fonts.ready.then(() => {
      document.querySelectorAll("pre, .out").forEach(p => { if (p.scrollWidth > p.clientWidth + 1) console.error("Error: overflow in code block starting: " + p.textContent.trim().slice(0, 50).replace(/\n/g, " | ")); });
      document.querySelectorAll("table").forEach(t => { const pw = t.parentElement.clientWidth; if (t.offsetWidth > pw + 1) console.error("Error: table wider than its column: " + t.textContent.trim().slice(0, 50)); });
      // One .sheet = one printed page: report its height against the A4 content area (297 - 25 mm)
      const mmPx = 96 / 25.4;
      document.querySelectorAll(".sheet").forEach((s, i) => {
        const h = s.getBoundingClientRect().height / mmPx, lim = s.closest(".notes") ? 266 : 271;  // study edition: 297 − 16 − 15 mm
        const tag = (s.closest("[data-m]") ? "m" + s.closest("[data-m]").dataset.m : "") + "-p" + (i + 1);
        if (h > lim) console.error("Error: sheet " + tag + " overflows: " + h.toFixed(0) + " mm of " + lim + " mm");
        else console.error("SHEET " + tag + " " + h.toFixed(0) + " mm (" + Math.round(h / lim * 100) + "%)");
      });
      // Anything past the right page edge makes the browser shrink EVERY page to fit
      const right = document.body.getBoundingClientRect().right + 1;
      document.querySelectorAll("body *").forEach(e => { if (e.closest(".cover, .pm, pre")) return; if (e.getBoundingClientRect().right > right) console.error("Error: wider than the page: <" + e.tagName.toLowerCase() + "> " + e.textContent.trim().slice(0, 50)); });
    });
  }

  window.D = { flow, tree, mem, stack, chain, grid };
  window.H = { finish, highlight, pageOf };
})();
