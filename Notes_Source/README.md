# Notes_Source: editable source of the C Programming conceptual notes

The PDFs in `module-wise/` are generated from the files in this folder.
Edit the files here, then run the build to regenerate the PDFs.

**Current edition: concise (v2).** Each module PDF is exactly 6 A4 pages; the Complete Handbook is a
separately condensed 38-page reference; the Syllabus Coverage tracker maps every syllabus subtopic to both.
The earlier detailed edition (35/24/25/23/24/16-page modules, 152-page handbook) is kept, with its own
sources and PDFs, in `archive/detailed-v1/` (see the end of this file).

## Regenerate the PDFs

From the repository root (PowerShell or Command Prompt):

```powershell
powershell -ExecutionPolicy Bypass -File Notes_Source\build.ps1                     # everything
powershell -ExecutionPolicy Bypass -File Notes_Source\build.ps1 module-3            # one module
powershell -ExecutionPolicy Bypass -File Notes_Source\build.ps1 module-3,handbook,coverage
```

Targets: `module-1` … `module-6`, `handbook`, `coverage`.
After changing a module or the handbook, rebuild `coverage` too: the tracker reads their page maps.

A full build takes about 6 minutes. The output reports, for every page,
`SHEET m3-p2 247 mm (91%)`: how full that page is. Lines that start with `Error:` name a layout problem:
a page that overflows (would spill onto an extra page), a code line that is too long,
a table wider than its column, or an element wider than the page. Fix them before you use the PDF.

**Needs**
- Microsoft Edge (already on Windows), or Google Chrome.
- Poppler, for `pdftotext` and `pdfinfo`: `winget install oschwartz10612.Poppler`

## What is where

| Path | Purpose |
|---|---|
| `content/module-N.html` | Module N Conceptual Notes: six `<section class="sheet">` blocks, one per A4 page |
| `content/handbook-front.html` | Handbook page 1: title band, clickable contents, legend |
| `content/handbook-mN.html` | Handbook part for module N (condensed reference version, ids `hN-…`) |
| `content/handbook-ref.html` | Handbook appendix: C quick reference and A–Z glossary |
| `content/coverage.html` | Layout of the Syllabus Coverage tracker |
| `assets/coverage-data.js` | Tracker rows: syllabus subtopic → textbook pages → notes section ids; `SECNUM` map |
| `assets/handbook.css` | Design system: fonts, colours, boxes, tables, page headers and footers |
| `assets/handbook.js` | Diagram engine (`D.flow`, `D.tree`, `D.mem`, `D.stack`, `D.chain`, `D.grid`), contents, layout checks |
| `assets/meta.js` | Module titles, hours, CO |
| `assets/fonts/` | Inter, Source Sans 3 and JetBrains Mono (SIL Open Font Licence) |
| `build-config.json` | Targets: which content files make which PDF, and where the PDF is written |
| `build.ps1` | Build script |
| `COVERAGE_PROGRESS.md` | Progress log and textbook page map (PDF pages of the e-book) |
| `archive/detailed-v1/` | Backup of the detailed first edition (sources + the 8 PDFs) |
| `build/` | Temporary build files (ignored by git; safe to delete) |

## How the build works

1. It joins the content files of a target into `build/<target>.html`.
2. Headless Edge prints the page to PDF. Every heading carries a hidden `@@id@@` marker, and `pdftotext` reads the markers back to learn which page each heading is on.
3. Step 2 repeats until the page numbers stop changing. Then the final PDF is printed with real page numbers in the contents, PDF bookmarks and clickable links.
4. The PDF is copied to the `out` path in `build-config.json`.

## Editing tips

- **One page = one sheet.** Content lives inside `<section class="sheet"> … </section>`; each sheet must stay
  under 271 mm (100%) or the build reports `Error: sheet … overflows`. To fix, shorten text or move a block to a
  page with room, keeping the section numbers in reading order.
- **Section headings** look like `<h3 id="m3-sort"><span class="num">3.3.1</span>Title <span class="ref">pp. 397–398</span></h3>`.
  The `id` must stay unique; the tracker and contents use it. The handbook uses the same number with id `h3-sort`.
- **Concept blocks**: `<p class="d">` definition (blue bar), `<p class="rem">` mistake/rule (red),
  `<p class="star">` key point (amber), `<p class="ok">` correct practice (green), `<span class="L why|how|syn|ex|mem|cmp">` inline labels,
  `<dl class="kv">` term/definition grid, `<div class="panel red|amber">` consolidation panels.
- **Code** goes in `<pre class="c">…</pre>` (highlighted automatically) or `<pre class="syn">` for general syntax.
  Escape `<`, `>` and `&` as `&lt;`, `&gt;` and `&amp;`. About 88 monospace characters fit across the full width,
  40 in a half column (`.cols`) and 50 in the wider left column of `.cols.w60`.
- **Two columns** use `<div class="cols"> <div>…</div> <div>…</div> </div>` (`w60` / `w40` for 60:40 splits).
- If you add a syllabus subtopic, add a row for it to `assets/coverage-data.js`, and a matching `hN-…` section to the handbook
  (the build reports `Error: handbook has no section for …` otherwise). If you renumber sections, update `window.SECNUM`.

## Rebuilding the archived detailed edition

`archive/detailed-v1/` contains its own `build.ps1` and `build-config.json` (outputs go to `archive/detailed-v1/pdf/`)
and shares `assets/fonts/`. The ready-made detailed PDFs are already in `archive/detailed-v1/pdf/`.
