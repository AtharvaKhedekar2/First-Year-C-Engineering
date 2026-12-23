/* =====================================================================
   Syllabus coverage tracker: data + table builder
   One row per official syllabus subtopic (sem1-syllabus.pdf), plus rows
   marked "add" for sections written beyond the syllabus wording.

   Fields
     m    module number (0 = Prerequisites, folded into Module 1 as 1.0)
     t    official topic heading      s   official subtopic text
     sp   syllabus PDF page           ch  textbook chapter number(s), or [] if not in the book
     tb   textbook section and PDF page(s) of the e-book copy (from each module's References table)
     ids  heading ids of the notes sections that cover the row
     st   "add" = additional understanding (not a syllabus subtopic), "part" = partial
   The notes pages and the ✅ / 🔴 status are computed at build time from the
   page maps the build writes (build/pagemap-*.js): a row whose section id is
   not found in the generated PDF is reported as 🔴 Missing.
   ===================================================================== */
window.COV = {
  chapters: {
    1: "Introduction to Computing", 2: "Overview of C", 3: "Constants, Variables and Data Types",
    4: "Operators and Expressions", 5: "Managing Input and Output Operations",
    6: "Decision Making and Branching", 7: "Decision Making and Looping", 8: "Array",
    9: "Character Arrays and Strings", 10: "User-Defined Functions", 11: "Structures and Unions",
    12: "Pointers", 13: "File Management in C", 14: "Dynamic Memory Allocation and Linked Lists"
  },
  modules: {
    0: "Prerequisites (folded into Module 1, section 1.0)",
    1: "Computational Thinking and C Fundamentals", 2: "Decision Making and Iterative Problem Solving",
    3: "Arrays and Strings", 4: "Modular Programming with Functions",
    5: "Pointers and Structure", 6: "File Handling"
  },
  rows: [
    /* ---------------- Module 0: Prerequisites (syllabus p. 2) */
    { m: 0, t: "Prerequisites", s: "Introduction to computers", sp: 2, ch: [1], tb: "Components of a Computer · 27 – 32", ids: ["m1-computer"] },
    { m: 0, t: "Prerequisites", s: "Software and hardware", sp: 2, ch: [1], tb: "Concept of Hardware and Software · 32 – 35", ids: ["m1-hwsw"] },
    { m: 0, t: "Prerequisites", s: "Programming languages", sp: 2, ch: [1], tb: "Types of Software · 33 – 35", ids: ["m1-languages"] },
    { m: 0, t: "Prerequisites", s: "Algorithm and flowchart", sp: 2, ch: [1], tb: "Art of Programming through Algorithms and Flowcharts · 36 – 50", ids: ["m1-algo", "m1-flowchart"] },
    { m: 0, t: "Prerequisites", s: "Basics of logic building", sp: 2, ch: [1], tb: "Art of Programming through Algorithms and Flowcharts · 36 – 50", ids: ["m1-logic"] },
    { m: 0, t: "Prerequisites", s: "Introduction to compiler and execution of program", sp: 2, ch: [1, 2], tb: "Ch 1 Types of Software (translators) · 33 – 35; Ch 2 Executing a 'C' Program · 76 – 83", ids: ["m1-translators", "m1-compile"] },

    /* ---------------- Module 1 (syllabus p. 2) */
    { m: 1, t: "1.1 Introduction to Problem Solving and Computational Thinking", s: "Problem solving concepts", sp: 2, ch: [], tb: "Not covered in the textbook; standard problem-solving model", ids: ["m1-psc"] },
    { m: 1, t: "1.1 Introduction to Problem Solving and Computational Thinking", s: "Computational thinking basics", sp: 2, ch: [], tb: "Not covered in the textbook; standard four-pillar model (source note in 1.1.2)", ids: ["m1-ct"] },
    { m: 1, t: "1.1 Introduction to Problem Solving and Computational Thinking", s: "Algorithms", sp: 2, ch: [1], tb: "Algorithm · from 37 (section 36 – 50)", ids: ["m1-algo"] },
    { m: 1, t: "1.1 Introduction to Problem Solving and Computational Thinking", s: "Flowcharts", sp: 2, ch: [1], tb: "Flowchart · from 44 (section 36 – 50)", ids: ["m1-flowchart"] },
    { m: 1, t: "1.1 Introduction to Problem Solving and Computational Thinking", s: "Pseudocode", sp: 2, ch: [1], tb: "Pseudocode · from 42 (section 36 – 50)", ids: ["m1-pseudo"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Overview and features of C language", sp: 2, ch: [2], tb: "History of C; Importance of C · 55 – 58", ids: ["m1-overview-c"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Structure of a C program", sp: 2, ch: [2], tb: "Basic Structure of C Programs (Fig. 2.9) · 73 – 75", ids: ["m1-structure"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Compilation and execution process", sp: 2, ch: [2], tb: "Executing a 'C' Program · 76 – 83", ids: ["m1-compile"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Tokens", sp: 2, ch: [3], tb: "Character Set; C Tokens · 94 – 97", ids: ["m1-tokens"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Keywords", sp: 2, ch: [3], tb: "Keywords and Identifiers · 98", ids: ["m1-keywords"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Identifiers", sp: 2, ch: [3], tb: "Keywords and Identifiers · 98", ids: ["m1-identifiers"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Variables", sp: 2, ch: [3], tb: "Variables; Declaration of Variables · 105, 111", ids: ["m1-variables"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Constants", sp: 2, ch: [3], tb: "Constants; Symbolic Constants; Declaring a Variable as Constant · 99 – 105, 126 – 129", ids: ["m1-constants"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Data types", sp: 2, ch: [3], tb: "Data Types; User-Defined Type Declaration · 106 – 115", ids: ["m1-datatypes"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Operators", sp: 2, ch: [4], tb: "All sections, incl. type conversion and precedence · 143 – 172", ids: ["m1-operators"] },
    { m: 1, t: "1.2 Fundamentals of C Programming", s: "Input-output functions", sp: 2, ch: [5], tb: "Reading/Writing a Character; Formatted Input/Output · 194 – 214", ids: ["m1-io"] },
    { m: 1, t: "Self-learning", s: "Write-up on history and evolution of programming languages", sp: 2, ch: [2], tb: "History of C · 55 (wider timeline written for these notes)", ids: ["m1-history"] },
    { m: 1, t: "Self-learning", s: "Non-formatted I/O: getchar(), putchar(), getch(), getche(), putch(), gets(), puts()", sp: 2, ch: [5, 9], tb: "Ch 5 Reading/Writing a Character · 195 – 199; Ch 9 Reading/Writing Strings · 427 – 441. getch/getche/putch: not in the textbook (non-standard <conio.h>)", ids: ["m1-unformatted"] },
    { m: 1, t: "Self-learning", s: "Formatted input and output: printf()", sp: 2, ch: [5], tb: "Formatted Output · from 214", ids: ["m1-printf"] },

    /* ---------------- Module 2 (syllabus p. 2) */
    { m: 2, t: "2.1 Conditional statements", s: "if", sp: 2, ch: [6], tb: "Decision Making with if; Simple if · 244 – 249", ids: ["m2-if"] },
    { m: 2, t: "2.1 Conditional statements", s: "if-else", sp: 2, ch: [6], tb: "The if…else Statement · 250 – 252", ids: ["m2-ifelse"] },
    { m: 2, t: "2.1 Conditional statements", s: "nested if", sp: 2, ch: [6], tb: "Nesting of if…else; The else if Ladder · 253 – 261", ids: ["m2-nested"] },
    { m: 2, t: "2.1 Conditional statements", s: "switch-case", sp: 2, ch: [6], tb: "The Switch Statement · 262 – 267", ids: ["m2-switch"] },
    { m: 2, t: "2.1 Conditional statements", s: "Conditional operator ?: and goto", sp: 2, ch: [6], tb: "The ?: Operator; The goto Statement · 268 – 278", ids: ["m2-ternary"], st: "add" },
    { m: 2, t: "2.2 Iterative statements", s: "Loop concepts (entry/exit control, counter and sentinel loops)", sp: 2, ch: [7], tb: "Introduction · 301 – 304", ids: ["m2-loopconcept"], st: "add" },
    { m: 2, t: "2.2 Iterative statements", s: "for", sp: 2, ch: [7], tb: "The for Statement · from 311 (section 305 – 319)", ids: ["m2-for"] },
    { m: 2, t: "2.2 Iterative statements", s: "while", sp: 2, ch: [7], tb: "The while Statement · from 305", ids: ["m2-while"] },
    { m: 2, t: "2.2 Iterative statements", s: "do-while", sp: 2, ch: [7], tb: "The do Statement · from 308", ids: ["m2-dowhile"] },
    { m: 2, t: "2.2 Iterative statements", s: "nested loops", sp: 2, ch: [7], tb: "Nesting of for Loops · 320 – 324", ids: ["m2-nestedloops"] },
    { m: 2, t: "2.2 Iterative statements", s: "jump statements", sp: 2, ch: [7], tb: "Jumps in Loops (break, continue) · 325 – 334", ids: ["m2-jump"] },
    { m: 2, t: "2.2 Iterative statements", s: "menu-driven programming", sp: 2, ch: [6], tb: "switch-based menu example · 266", ids: ["m2-menu"] },
    { m: 2, t: "2.2 Iterative statements", s: "problem solving using control structures", sp: 2, ch: [7], tb: "Concise Test Expressions · 335; worked examples in Ch 6 – 7", ids: ["m2-problems"] },
    { m: 2, t: "Self-learning: pattern programs", s: "Star and square patterns", sp: 2, ch: [7], tb: "Nesting of for Loops · 320 – 324 (technique only)", ids: ["m2-pat-basic"] },
    { m: 2, t: "Self-learning: pattern programs", s: "Pyramids", sp: 2, ch: [7], tb: "Pyramid example · 324", ids: ["m2-pat-pyramid"] },
    { m: 2, t: "Self-learning: pattern programs", s: "Upper triangular matrix, lower triangular matrix", sp: 2, ch: [7], tb: "Nesting of for Loops · 320 – 324 (technique only)", ids: ["m2-pat-tri"] },

    /* ---------------- Module 3 (syllabus p. 3) */
    { m: 3, t: "3.1 Introduction to Arrays", s: "Definition", sp: 3, ch: [8], tb: "Introduction; Data Structures · 360 – 363", ids: ["m3-intro"] },
    { m: 3, t: "3.1 Introduction to Arrays", s: "Declaration", sp: 3, ch: [8], tb: "Declaration of One-dimensional Arrays · 363 – 367", ids: ["m3-declare"] },
    { m: 3, t: "3.1 Introduction to Arrays", s: "Accessing array elements", sp: 3, ch: [8], tb: "One-Dimensional Arrays (Fig. 8.1); Always Remember · 364 – 367, 395 – 396", ids: ["m3-access"] },
    { m: 3, t: "3.1 Introduction to Arrays", s: "One-dimensional and two-dimensional arrays", sp: 3, ch: [8], tb: "1-D arrays and initialisation · 363 – 370; Two-Dimensional Arrays · 375 – 386", ids: ["m3-declare", "m3-init", "m3-2d"] },
    { m: 3, t: "3.1 Introduction to Arrays", s: "Matrix operations", sp: 3, ch: [8], tb: "Transpose (Fig. 8.8); matrix multiplication (Fig. 8.9) · 389 – 391", ids: ["m3-matrix"] },
    { m: 3, t: "3.1 Introduction to Arrays", s: "Array counting", sp: 3, ch: [8], tb: "Run Time Initialization; frequency counting (Fig. 8.2) · 370 – 372", ids: ["m3-counting"] },
    { m: 3, t: "3.2 Strings", s: "Declaration, initialization", sp: 3, ch: [9], tb: "Declaring and Initializing String Variables · 424 – 427", ids: ["m3-strdecl"] },
    { m: 3, t: "3.2 Strings", s: "String operations", sp: 3, ch: [9], tb: "Reading/Writing Strings; Arithmetic on Characters; Putting Strings Together; Comparison · 427 – 446", ids: ["m3-strio", "m3-strops"] },
    { m: 3, t: "3.2 Strings", s: "Array of strings", sp: 3, ch: [9], tb: "Table of Strings (Fig. 9.12) · 455 – 457", ids: ["m3-strarray"] },
    { m: 3, t: "3.2 Strings", s: "String manipulation functions in string.h", sp: 3, ch: [9], tb: "String-Handling Functions; Other String Functions · 447 – 454", ids: ["m3-stringh"] },
    { m: 3, t: "Self-learning", s: "Sorting an array", sp: 3, ch: [8, 10], tb: "Ch 8 bubble sort · 397 – 398; Ch 10 selection sort · 523 – 528", ids: ["m3-sort"] },
    { m: 3, t: "Self-learning", s: "Binary searching", sp: 3, ch: [10, 8], tb: "Ch 10 Searching · 521 – 523; Ch 8 Exercise 8.10 (binary search) · 421", ids: ["m3-search"] },
    { m: 3, t: "Self-learning", s: "Declaration and initialization of a multidimensional array", sp: 3, ch: [8], tb: "Multi-Dimensional Arrays; Memory Layout · 385 – 386, 391 – 392", ids: ["m3-multid"] },
    { m: 3, t: "Self-learning", s: "Arrays of strings: two-dimensional character array", sp: 3, ch: [9], tb: "Table of Strings · 455 – 457", ids: ["m3-strarray"] },
    { m: 3, t: "Self-learning", s: "Passing arrays to functions", sp: 3, ch: [10], tb: "Passing Arrays to Functions; Passing Strings · 516 – 530", ids: ["m3-passing"] },

    /* ---------------- Module 4 (syllabus p. 3) */
    { m: 4, t: "4.1 Function", s: "Need for functions and modular programming", sp: 3, ch: [10], tb: "Need for User-Defined Functions; Modular Programming · 477 – 483", ids: ["m4-need"], st: "add" },
    { m: 4, t: "4.1 Function", s: "Defining a function", sp: 3, ch: [10], tb: "Elements of User-Defined Functions; Definition; Return Values; Declaration · 483 – 495", ids: ["m4-elements"] },
    { m: 4, t: "4.1 Function", s: "Accessing a function", sp: 3, ch: [10], tb: "Function Calls; Nesting of Functions · 490 – 493, 511 – 513", ids: ["m4-call"] },
    { m: 4, t: "4.1 Function", s: "Passing arguments to a function", sp: 3, ch: [10], tb: "Parameters Everywhere!; Category of Functions · 495 – 511", ids: ["m4-args"] },
    { m: 4, t: "4.1 Function", s: "Call by value", sp: 3, ch: [12], tb: "Pass by Value versus Pass by Pointers · 653 – 656", ids: ["m4-byvalue"] },
    { m: 4, t: "4.1 Function", s: "Call by reference", sp: 3, ch: [12], tb: "Functions that Return Multiple Values; Rules for Pass by Pointers · 653 – 656", ids: ["m4-byref"] },
    { m: 4, t: "4.1 Function", s: "Recursion", sp: 3, ch: [10], tb: "Recursion · 513 – 516", ids: ["m4-recursion"] },
    { m: 4, t: "4.2 Storage classes", s: "Scope, visibility and lifetime (introduction)", sp: 3, ch: [10], tb: "Scope, Visibility and Lifetime of Variables; Table 10.1 · 530 – 531, 543 – 546", ids: ["m4-scope"], st: "add" },
    { m: 4, t: "4.2 Storage classes", s: "auto", sp: 3, ch: [10], tb: "Automatic Variables (Fig. 10.14) · 531 – 534", ids: ["m4-auto"] },
    { m: 4, t: "4.2 Storage classes", s: "static", sp: 3, ch: [10], tb: "Static Variables (Fig. 10.16) · 540 – 543", ids: ["m4-static"] },
    { m: 4, t: "4.2 Storage classes", s: "register", sp: 3, ch: [10], tb: "Register Variables · 543", ids: ["m4-register"] },
    { m: 4, t: "4.2 Storage classes", s: "extern", sp: 3, ch: [10], tb: "External Variables; External Declaration · 534 – 540", ids: ["m4-extern"] },
    { m: 4, t: "Self-learning", s: "Recursive solutions: Fibonacci", sp: 3, ch: [10], tb: "Recursion (Fibonacci) · 515 – 516", ids: ["m4-fib"] },
    { m: 4, t: "Self-learning", s: "Recursive solutions: Tower of Hanoi", sp: 3, ch: [], tb: "Not in the textbook (standard recursive algorithm)", ids: ["m4-hanoi"] },
    { m: 4, t: "Self-learning", s: "Comparison of recursion and iteration (mini presentation)", sp: 3, ch: [10], tb: "Recursion (general discussion) · 513 – 516; comparison written for these notes", ids: ["m4-reciter"] },
    { m: 4, t: "Self-learning", s: "Industry application: use of arrays/strings in data processing", sp: 3, ch: [10], tb: "Passing Arrays/Strings to Functions · 516 – 530; application written for these notes", ids: ["m4-industry"] },

    /* ---------------- Module 5 (syllabus p. 3) */
    { m: 5, t: "5.1 Pointers", s: "Basics", sp: 3, ch: [12], tb: "Introduction; Understanding Pointers · 625 – 628", ids: ["m5-basics"] },
    { m: 5, t: "5.1 Pointers", s: "Address operator (&)", sp: 3, ch: [12], tb: "Accessing the Address of a Variable · 629 – 630", ids: ["m5-address"] },
    { m: 5, t: "5.1 Pointers", s: "Declaring and initializing pointer variables", sp: 3, ch: [12], tb: "Declaring Pointer Variables; Initialization · 631 – 635", ids: ["m5-declare"] },
    { m: 5, t: "5.1 Pointers", s: "Indirection operator and dereferencing", sp: 3, ch: [12], tb: "Accessing a Variable through its Pointer · 636 – 638", ids: ["m5-deref"] },
    { m: 5, t: "5.1 Pointers", s: "Pointer expressions and pointer arithmetic", sp: 3, ch: [12], tb: "Pointer Expressions; Increments and Scale Factor · 639 – 644", ids: ["m5-arith"] },
    { m: 5, t: "5.1 Pointers", s: "Types of pointers", sp: 3, ch: [12], tb: "Pointers to Functions; void pointer; Troubles with Pointers · 662 – 666, 670, 688 (no single section)", ids: ["m5-types"] },
    { m: 5, t: "5.1 Pointers", s: "Pointer to pointers", sp: 3, ch: [12], tb: "Chain of Pointers · 638", ids: ["m5-ptrptr"] },
    { m: 5, t: "5.1 Pointers", s: "Pointers and arrays", sp: 3, ch: [12], tb: "Pointers and Arrays; Pointers and Character Strings · 644 – 651", ids: ["m5-ptrarr"] },
    { m: 5, t: "5.1 Pointers", s: "Call by value vs call by address", sp: 3, ch: [12], tb: "Pointers as Function Arguments · 653 – 661", ids: ["m5-callby"] },
    { m: 5, t: "5.1 Pointers", s: "malloc, calloc, realloc, free", sp: 3, ch: [14], tb: "Dynamic Memory Allocation; malloc 730; calloc 732; free, realloc 736 · 728 – 737", ids: ["m5-dma"] },
    { m: 5, t: "5.2 Structures and Unions", s: "Declaring structures and structure variables", sp: 3, ch: [11], tb: "Defining a Structure; Declaring Structure Variables · 571 – 576", ids: ["m5-define"] },
    { m: 5, t: "5.2 Structures and Unions", s: "Accessing the members of a structure", sp: 3, ch: [11], tb: "Accessing Structure Members; Operations on Members · 577 – 578, 583", ids: ["m5-access"] },
    { m: 5, t: "5.2 Structures and Unions", s: "Initialization of structures", sp: 3, ch: [11], tb: "Structure Initialization; copying and comparing · 579 – 583", ids: ["m5-init"] },
    { m: 5, t: "5.2 Structures and Unions", s: "typedef", sp: 3, ch: [3, 11], tb: "Ch 3 User-Defined Type Declaration · 115; Ch 11 typedef with structures · 576", ids: ["m5-typedef"] },
    { m: 5, t: "5.2 Structures and Unions", s: "Nested structures", sp: 3, ch: [11], tb: "Structures within Structures · 589 – 591", ids: ["m5-nested"] },
    { m: 5, t: "5.2 Structures and Unions", s: "Arrays of structures", sp: 3, ch: [11], tb: "Arrays of Structures; Arrays within Structures · 585 – 589", ids: ["m5-arrstruct"] },
    { m: 5, t: "Self-learning", s: "Call by address using pointers", sp: 3, ch: [12], tb: "Pointers as Function Arguments · 653 – 661", ids: ["m5-callby", "m5-multi"] },
    { m: 5, t: "Self-learning", s: "Returning more than one value from a function", sp: 3, ch: [12], tb: "Functions that Return Multiple Values · 653 – 656", ids: ["m5-multi"] },
    { m: 5, t: "Self-learning", s: "Returning pointer from a function", sp: 3, ch: [12], tb: "Functions Returning Pointers · 661 – 662", ids: ["m5-retptr"] },
    { m: 5, t: "Self-learning", s: "Structures and pointers", sp: 3, ch: [12], tb: "Pointers and Structures · 666 – 669", ids: ["m5-structptr"] },
    { m: 5, t: "Self-learning", s: "Passing structure to function", sp: 3, ch: [11], tb: "Structures and Functions · 592 – 596", ids: ["m5-structfunc"] },
    { m: 5, t: "Self-learning", s: "Structure versus union", sp: 3, ch: [11], tb: "Unions; Size of Structures · 597 – 600", ids: ["m5-union"] },
    { m: 5, t: "Self-learning", s: "Enumeration types", sp: 3, ch: [3], tb: "Enumerated data type (User-Defined Type Declaration) · 115 – 116", ids: ["m5-enum"] },
    { m: 5, t: "Self-learning", s: "Processing binary files", sp: 3, ch: [], tb: "Not in the textbook (binary files, fread/fwrite)", ids: ["m5-binary"] },

    /* ---------------- Module 6 (syllabus p. 4) */
    { m: 6, t: "6.1 Basic File Operations", s: "Files, streams and the FILE pointer", sp: 4, ch: [13], tb: "Introduction; Defining and Opening a File · 689 – 692", ids: ["m6-file"], st: "add" },
    { m: 6, t: "6.1 Basic File Operations", s: "Opening a .txt file using fopen()", sp: 4, ch: [13], tb: "Defining and Opening a File · 690 – 693", ids: ["m6-fopen"] },
    { m: 6, t: "6.1 Basic File Operations", s: "Writing using fprintf()", sp: 4, ch: [13], tb: "The fprintf and fscanf Functions (Fig. 13.3) · 700 – 703", ids: ["m6-fprintf"] },
    { m: 6, t: "6.1 Basic File Operations", s: "Reading using fscanf()", sp: 4, ch: [13], tb: "The fprintf and fscanf Functions (Fig. 13.3) · 700 – 703", ids: ["m6-fscanf"] },
    { m: 6, t: "6.1 Basic File Operations", s: "Closing using fclose()", sp: 4, ch: [13], tb: "Closing a File · 693 – 694", ids: ["m6-fclose"] },
    { m: 6, t: "6.1 Basic File Operations", s: "Error handling and end of file", sp: 4, ch: [13], tb: "Error Handling During I/O Operations (Fig. 13.4) · 703 – 707", ids: ["m6-errors"], st: "add" },
    { m: 6, t: "Self-learning", s: "Purpose of file handling in C", sp: 4, ch: [13], tb: "Introduction · 689 – 690", ids: ["m6-purpose"] },
    { m: 6, t: "Self-learning", s: "Difference between text files and binary files", sp: 4, ch: [], tb: "Not in the textbook", ids: ["m6-textbin"] },
    { m: 6, t: "Self-learning", s: "File modes", sp: 4, ch: [13], tb: "Defining and Opening a File (r, w, a, r+, w+, a+) · 692 – 693", ids: ["m6-modes"] },
    { m: 6, t: "Self-learning", s: "Other file functions (getc/putc, getw/putw, random access)", sp: 4, ch: [13], tb: "getc and putc; getw and putw · 694 – 698; Random Access · 707 – 712", ids: ["m6-more"], st: "add" }
  ]
};

/* Builds the summary table and one table per module into #cov-summary / #cov-tables. */
window.buildCoverage = function () {
  const PM = window.PAGEMAPS || {}, C = window.COV;
  const esc = s => String(s).replace(/&/g, "&amp;").replace(/</g, "&lt;").replace(/>/g, "&gt;");
  const modOf = r => (r.m === 0 ? 1 : r.m);
  const secNum = id => (window.SECNUM && SECNUM[id]) || id;
  const counts = {};
  const status = r => {
    const mp = PM["module-" + modOf(r)] || {};
    const missing = r.ids.filter(id => !mp[id]);
    if (missing.length === r.ids.length) return "miss";
    if (missing.length) return "part";
    return r.st || "ok";
  };
  const label = { ok: "✅ Complete", part: "🟡 Partial", miss: "🔴 Missing", add: "🔵 Additional" };
  let html = "";
  Object.keys(C.modules).forEach(k => {
    const m = +k, rows = C.rows.filter(r => r.m === m);
    counts[m] = { ok: 0, part: 0, miss: 0, add: 0 };
    html += `<h2 id="cov-m${m}" style="break-before:${m === 0 ? "page" : "auto"}">${m === 0 ? "Module 0" : "Module " + m} · ${esc(C.modules[m])}</h2>`;
    html += `<table class="cov"><thead><tr><th style="width:5%">Mod.</th><th style="width:15%">Official topic</th><th style="width:20%">Official subtopic</th><th style="width:5%">Syl. PDF p.</th><th style="width:12%">Textbook chapter</th><th style="width:20%">Textbook section · PDF pages</th><th style="width:7%">Notes §</th><th style="width:8%">Page<br><span style="font-weight:500">module · book</span></th><th style="width:8%">Status</th></tr></thead><tbody>`;
    let prevT = "";
    rows.forEach(r => {
      const st = status(r); counts[m][st]++;
      const mp = PM["module-" + modOf(r)] || {}, hp = PM.handbook || {};
      const secs = r.ids.map(id => esc(secNum(id))).join(", ");
      r.ids.forEach(id => { if (!hp["h" + id.slice(1)]) console.error("Error: handbook has no section for " + id); });
      const pages = r.ids.filter(id => mp[id]).map(id => `${mp[id]} · ${hp["h" + id.slice(1)] || "–"}`).filter((v, i, a) => a.indexOf(v) === i).join("<br>");
      const chap = r.ch.length ? r.ch.map(c => `Ch ${c} ${esc(C.chapters[c])}`).join("<br>") : "<i>Not in textbook</i>";
      html += `<tr><td>${m}</td><td>${r.t === prevT ? '<span class="small" style="color:#94A3B8">〃</span>' : esc(r.t)}</td><td>${esc(r.s)}</td><td style="text-align:center">${r.sp}</td><td>${chap}</td><td>${esc(r.tb)}</td><td>${secs}</td><td>${pages || "–"}</td><td class="st-${st}">${label[st]}</td></tr>`;
      prevT = r.t;
    });
    html += `</tbody></table>`;
  });
  document.getElementById("cov-tables").innerHTML = html;

  // Summary
  let sum = `<table class="cov"><thead><tr><th>Module</th><th>Title</th><th>Syllabus rows</th><th>✅ Complete</th><th>🟡 Partial</th><th>🔴 Missing</th><th>🔵 Additional</th><th>Module PDF pages</th><th>Starts on handbook page</th></tr></thead><tbody>`;
  const T = { ok: 0, part: 0, miss: 0, add: 0 };
  Object.keys(C.modules).forEach(k => {
    const m = +k, c = counts[m]; Object.keys(T).forEach(x => T[x] += c[x]);
    const pdfPages = (window.PAGECOUNT && PAGECOUNT["module-" + (m || 1)]) || "–";
    const start = m ? ((PM.handbook || {})["h" + m + "-top"] || "–") : "in Module 1";
    sum += `<tr><td>${m}</td><td>${esc(C.modules[m])}</td><td style="text-align:center">${c.ok + c.part + c.miss}</td><td class="st-ok" style="text-align:center">${c.ok}</td><td class="st-part" style="text-align:center">${c.part}</td><td class="st-miss" style="text-align:center">${c.miss}</td><td class="st-add" style="text-align:center">${c.add}</td><td style="text-align:center">${m ? pdfPages : "–"}</td><td style="text-align:center">${start}</td></tr>`;
  });
  sum += `<tr class="mod"><td></td><td>Total</td><td style="text-align:center">${T.ok + T.part + T.miss}</td><td style="text-align:center">${T.ok}</td><td style="text-align:center">${T.part}</td><td style="text-align:center">${T.miss}</td><td style="text-align:center">${T.add}</td><td></td><td></td></tr></tbody></table>`;
  document.getElementById("cov-summary").innerHTML = sum;
  if (T.miss || T.part) console.error("Error: coverage has " + T.miss + " missing and " + T.part + " partial rows");
};

/* Section numbers of the notes headings (generated from content/module-*.html). */
window.SECNUM = {"m1-computer":"1.0.1","m1-hwsw":"1.0.2","m1-languages":"1.0.3","m1-translators":"1.0.4","m1-logic":"1.0.5","m1-psc":"1.1.1","m1-ct":"1.1.2","m1-algo":"1.1.3","m1-flowchart":"1.1.4","m1-pseudo":"1.1.5","m1-overview-c":"1.2.1","m1-structure":"1.2.2","m1-compile":"1.2.3","m1-tokens":"1.2.4","m1-keywords":"1.2.5","m1-identifiers":"1.2.6","m1-variables":"1.2.7","m1-constants":"1.2.8","m1-datatypes":"1.2.9","m1-operators":"1.2.10","m1-io":"1.2.11","m1-history":"1.3.1","m1-unformatted":"1.3.2","m1-printf":"1.3.3","m2-if":"2.1.1","m2-ifelse":"2.1.2","m2-nested":"2.1.3","m2-switch":"2.1.4","m2-ternary":"2.1.5","m2-loopconcept":"2.2.1","m2-while":"2.2.2","m2-dowhile":"2.2.3","m2-for":"2.2.4","m2-nestedloops":"2.2.5","m2-jump":"2.2.6","m2-menu":"2.2.7","m2-problems":"2.2.8","m2-pat-basic":"2.3.1","m2-pat-pyramid":"2.3.2","m2-pat-tri":"2.3.3","m3-intro":"3.1.1","m3-declare":"3.1.2","m3-init":"3.1.3","m3-access":"3.1.4","m3-counting":"3.1.5","m3-2d":"3.1.6","m3-matrix":"3.1.7","m3-strdecl":"3.2.1","m3-strio":"3.2.2","m3-strops":"3.2.3","m3-stringh":"3.2.4","m3-strarray":"3.2.5","m3-sort":"3.3.1","m3-search":"3.3.2","m3-multid":"3.3.3","m3-passing":"3.3.4","m4-need":"4.1.1","m4-elements":"4.1.2","m4-call":"4.1.3","m4-args":"4.1.4","m4-byvalue":"4.1.5","m4-byref":"4.1.6","m4-recursion":"4.1.7","m4-scope":"4.2.1","m4-auto":"4.2.2","m4-register":"4.2.3","m4-static":"4.2.4","m4-extern":"4.2.5","m4-fib":"4.3.1","m4-hanoi":"4.3.2","m4-reciter":"4.3.3","m4-industry":"4.3.4","m5-basics":"5.1.1","m5-address":"5.1.2","m5-declare":"5.1.3","m5-deref":"5.1.4","m5-arith":"5.1.5","m5-types":"5.1.6","m5-ptrptr":"5.1.7","m5-ptrarr":"5.1.8","m5-callby":"5.1.9","m5-dma":"5.1.10","m5-define":"5.2.1","m5-access":"5.2.2","m5-init":"5.2.3","m5-nested":"5.2.4","m5-typedef":"5.2.5","m5-arrstruct":"5.2.6","m5-multi":"5.3.1","m5-retptr":"5.3.2","m5-structptr":"5.3.3","m5-structfunc":"5.3.4","m5-union":"5.3.5","m5-enum":"5.3.6","m5-binary":"5.3.7","m6-file":"6.1.1","m6-fopen":"6.1.2","m6-fprintf":"6.1.3","m6-fscanf":"6.1.4","m6-fclose":"6.1.5","m6-errors":"6.1.6","m6-purpose":"6.2.1","m6-modes":"6.2.2","m6-textbin":"6.2.3","m6-more":"6.2.4"};
