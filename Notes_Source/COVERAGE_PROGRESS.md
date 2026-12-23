# Phase 1 progress checklist (persistent)

Working log for the conceptual-notes build. Update after each module.

## Concise edition (v2) — current
Brevity refinement: every module exactly 6 pages, handbook separately condensed (35–40 pages, target 38).
Detailed edition backed up first to `archive/detailed-v1/` (sources + all 8 PDFs).

| Target | Content | Built | Visual QA | Pages (v1 → v2) |
|---|---|---|---|---|
| Module 1 | done | done | all pages | 35 → 6 |
| Module 2 | done | done | all pages | 24 → 6 |
| Module 3 | done | done | all pages | 25 → 6 |
| Module 4 | done | done | all pages | 23 → 6 (register/static renumbered 4.2.3/4.2.4 to match reading order) |
| Module 5 | done | done | all pages | 24 → 6 (nested/typedef renumbered 5.2.4/5.2.5) |
| Module 6 | done | done | all pages | 16 → 6 |
| Handbook (separate condensed `handbook-*.html`) | done | done | all pages | 152 → 38 (front 1 + Modules 1–5 × 6 + Module 6 × 4 + appendix 3) |
| Coverage tracker | done | done | pp. 1–3 | 12 → 11; 99/99 ✅, 7 🔵; handbook pages via `hN-` ids |

v2 decisions:
- The brief said "exactly four A4 pages" in one place and 6 pages everywhere else; 6 pages per module was used,
  with the four-part flow (foundations → core → depth → consolidation) spread across them.
- One `<section class="sheet">` = one page; the build measures every sheet and fails loudly on overflow.
- Handbook ids mirror module ids (`m3-sort` → `h3-sort`) with identical section numbers.
- Removed from v2 (still in the archive): cover pages, overviews/objectives, roadmaps, large question banks,
  viva lists, self-assessment checklists, answers sections.

## Detailed edition (v1) — archived
| Target | Content | Built | Visual QA | Notes |
|---|---|---|---|---|
| Template (CSS/JS/build) | done | done | done | Edge headless + Poppler, two-pass TOC page numbers, overflow detector |
| Module 1 | done | done | done | 35 pages |
| Module 2 | done | done | done | 24 pages; overflow detector fixed (screen width = 176mm), M1 re-verified clean |
| Module 3 | done | done | done | 25 pages; textbook corrections noted (name[9], NULL vs \0, strncpy s1[5], strcmp sign) |
| Module 4 | done | done | done | 23 pages; Tower of Hanoi + industry application written (not in textbook) |
| Module 5 | done | done | done | 24 pages (was scaled to 22 by one over-wide inline code line; fixed + page-width check added); types of pointers + binary files written (not single textbook sections) |
| Module 6 | done | done | done | 16 pages; text vs binary written (not in textbook) |
| Combined handbook | done | done | done | 152 pages: cover, how-to, master contents (3 pp.), modules 1–6 with continuous numbering |
| Coverage tracker | done | done | done | 12 pages landscape; 99/99 syllabus rows found, 7 additional; statuses computed from page maps |

## Key decisions
- Module 0 (Prerequisites) is folded into Module 1 as section 1.0.
- Textbook references = chapter + section title + **PDF page** of the calibre e-book (no printed page numbers exist in it).
- Topics absent from the textbook are labelled: computational thinking, getch/getche/putch, Tower of Hanoi, text vs binary files / fread / fwrite.
- Self-learning topics are tagged purple (syllabus p.4: not examined in end-semester exam).
- Practice questions are labelled as written for the module, not previous-year questions.

## Textbook section → PDF page map (Balagurusamy 8e e-book)
Ch1: Components 27, HW/SW 32, Algorithms 37, Pseudocode 42, Flowchart 44 · Ch2: History 55, Structure 73, Executing 76
Ch3: Charset 94, Tokens 97, Keywords 98, Constants 99, Variables 105, Data types 106, Declaration 111, User-defined types 114, Storage class 116, Symbolic constants 126, const 129
Ch4: 143–172 (Arithmetic 144, Relational 147, Logical 149, Assignment 151, ++/-- 153, Conditional 156, Bitwise 156, Special 157, Type conversion 167, Precedence 172)
Ch5: getchar 195, putchar 199, scanf 200, printf 214
Ch6: if 244, simple if 245, if-else 250, nesting 253, else-if ladder 257, switch 262, ?: 268, goto 274
Ch7: intro 301, while 305, do 308, for 311, nested loops 320, pyramid 324, jumps 325 (break 325, continue 331), concise tests 335
Ch8: arrays 360, 1-D 363, declaration 365, init 368, 2-D 375, 2-D init 380, multi-D 391, dynamic arrays 393
Ch9: strings 424, declare/init 425, reading 427, writing 436, char arithmetic 442, concatenation 444, comparison 446, string.h 447, table of strings 455, other 458
Ch10: functions 477, need 478, elements 483, definition 484, return 488, calls 490, declaration 493, categories 496–511, nesting 511, recursion 513, passing arrays 516, searching & sorting 520, passing strings 530, scope/lifetime 530 (auto 531, extern 534, static 540, register 543), multifile 546
Ch11: structures 571, define 572, declare 574, access 577, init 579, copy/compare 581?, members 583, arrays of structures 585, arrays within 588, nested 589, functions 592, unions 597, size 599, bit fields 600
Ch12: pointers 625, understanding 626, address 629, declaring 631, init 633, access 636, chain 638, expressions 639, scale factor 642, arrays 644, strings 648, array of pointers 651, multiple return values 653, pointers as args 656, returning pointers 661, function pointers 662, structures 666, troubles 670
Ch13: files 689, open 690 (modes 692), close 693, I/O 694 (getc/putc 694, getw/putw 697, fprintf/fscanf 700), errors 703, random access 707, command line 713
Ch14: DMA 728, malloc 730, calloc 732, free 736, realloc 736

## v3 Study edition (readability refinement) — status: COMPLETE
- Module PDFs redesigned for readability: body text 11.5 pt / line height 1.38, code 10.5 pt, a title and goal line on every page, memory tricks, quick-recall panels.
- Exactly 6 pages per module (36 in total). Every section id and number is unchanged, so the coverage mapping still holds (99/99 complete, 7 additional).
- Handbook NOT regenerated: its checksum matches the copy taken before the work. Coverage PDF rebuilt (11 pages).
- Backup of the previous (v2) version: archive/concise-v2/ · v1 detailed: archive/detailed-v1/
