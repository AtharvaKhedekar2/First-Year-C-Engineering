/* Module metadata used by covers, headers and the build script.
   The build script reads the "out" paths from build-config.json, not from here. */
window.META = {
  course: "Problem Solving Using C (1111104)",
  generated: "December 2026",
  book: {
    title: "Programming in ANSI C",
    edition: "8th Edition",
    author: "E Balagurusamy",
    publisher: "McGraw Hill Education (India), 2019"
  },
  modules: {
    1: { title: "Computational Thinking and C Fundamentals", short: "C Fundamentals", hours: 4, co: "CO1", iat: "IAT-I",
         motif: "flow", file: "hello.c",
         chips: ["Problem solving", "Algorithms", "Flowcharts", "Pseudocode", "Structure of C", "Compilation", "Tokens", "Data types", "Operators", "I/O"],
         snippet: ["#include <stdio.h>", "", "int main(void)", "{", "    int age = 18;       /* variable */", "    printf(\"Age: %d\\n\", age);", "    return 0;", "}"] },
    2: { title: "Decision Making and Iterative Problem Solving", short: "Control Flow", hours: 6, co: "CO2", iat: "IAT-I",
         motif: "loop", file: "loops.c",
         chips: ["if", "if-else", "nested if", "switch-case", "for", "while", "do-while", "nested loops", "break / continue", "menus"],
         snippet: ["for (int i = 1; i <= n; i++) {", "    if (i % 2 == 0)", "        continue;", "    sum += i;", "}", "", "switch (choice) {", "    case 1: add(); break;"] },
    3: { title: "Arrays and Strings", short: "Arrays & Strings", hours: 6, co: "CO3", iat: "IAT-I",
         motif: "array", file: "arrays.c",
         chips: ["1-D arrays", "2-D arrays", "Matrix operations", "Array counting", "Strings", "'\\0'", "string.h", "Array of strings"],
         snippet: ["int a[5] = {12, 7, 31, 4, 19};", "int m[2][3];", "", "char word[5] = \"CODE\";", "", "printf(\"%zu\", strlen(word));", "/* prints 4 */"] },
    4: { title: "Modular Programming with Functions", short: "Functions", hours: 6, co: "CO4", iat: "IAT-II",
         motif: "func", file: "functions.c",
         chips: ["Defining", "Calling", "Arguments", "Call by value", "Call by reference", "Recursion", "auto", "static", "register", "extern"],
         snippet: ["int fact(int n)", "{", "    if (n <= 1)", "        return 1;      /* base case */", "    return n * fact(n - 1);", "}"] },
    5: { title: "Pointers and Structure", short: "Pointers & Structures", hours: 5, co: "CO5", iat: "IAT-II",
         motif: "pointer", file: "pointers.c",
         chips: ["& and *", "Pointer arithmetic", "Pointer to pointer", "Pointers & arrays", "malloc / calloc", "realloc / free", "struct", "typedef", "union"],
         snippet: ["int x = 42;", "int *p = &x;", "*p = *p + 1;    /* x is now 43 */", "", "struct student {", "    int roll;", "    char name[20];", "};"] },
    6: { title: "File Handling", short: "File Handling", hours: 3, co: "CO6", iat: "IAT-II",
         motif: "file", file: "files.c",
         chips: ["FILE *", "fopen", "fprintf", "fscanf", "fclose", "File modes", "Text vs binary"],
         snippet: ["FILE *fp = fopen(\"students.txt\", \"w\");", "if (fp == NULL)", "    return 1;", "fprintf(fp, \"%s %d\\n\", name, age);", "fclose(fp);"] }
  }
};
