# Module 01 — Computational Thinking and C Fundamentals

> From a problem to a working C program: the structure of a C program, variables, constants, data types, operators and input/output.

**18 programs** in 4 folders · one program per concept · work through the folders in order

## 📘 Conceptual Notes

- [Open the Module 1 conceptual notes](<Module 1 — Computational Thinking and C Fundamentals — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)
- [My earlier Module 1 notes](<✨module-1-notes.pdf>)

## ⭐ Key Rules Shown in This Module

- Every program starts at `int main(void)` and returns 0 on success
- Format specifiers must match the variable type (`%d`, `%f`, `%c`, `%s`)
- `int / int` gives an int: cast or use a real constant for a fraction
- Always check what `scanf` returns

## 💻 Programs

Each file starts with a one-line title and ends with a sample input and output.

### 01 · Basics

*Syllabus: 1.2 Overview of C · Structure of a C program · Variables · Constants · Data types*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Hello World](Programs/01_Basics/01_Hello_World.c) | printf() and escape sequences \n \t \" \\ %% · 🧪 Exp. 1 |
| 02 | [Structure of a C Program](Programs/01_Basics/02_Structure_of_a_C_Program.c) | The six sections of a C program |
| 03 | [Variables and Constants](Programs/01_Basics/03_Variables_and_Constants.c) | Declaration, initialization, #define, const, literal constants |
| 04 | [Data Types](Programs/01_Basics/04_Data_Types.c) | int, float, double, char, short, long, unsigned, sizeof, ranges · 🧪 Exp. 2 |

- [ ] I can write the programs in this folder without looking

### 02 · Operators

*Syllabus: 1.2 Operators (with type conversion and precedence)*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Arithmetic](Programs/02_Operators/01_Arithmetic.c) | + − * / % and integer vs real division |
| 02 | [Relational](Programs/02_Operators/02_Relational.c) | < > <= >= == != (1 = true, 0 = false) |
| 03 | [Logical](Programs/02_Operators/03_Logical.c) | && \|\| ! |
| 04 | [Assignment and Increment](Programs/02_Operators/04_Assignment_and_Increment.c) | += *= and prefix vs postfix ++ / -- |
| 05 | [Bitwise](Programs/02_Operators/05_Bitwise.c) | & \| ^ << >> |
| 06 | [Precedence](Programs/02_Operators/06_Precedence.c) | Which operator is applied first; associativity |
| 07 | [Type Conversion](Programs/02_Operators/07_Type_Conversion.c) | Implicit conversion and explicit (type) casting |

- [ ] I can write the programs in this folder without looking

### 03 · Input Output

*Syllabus: 1.2 Input-output functions · Self-learning: formatted and non-formatted I/O*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [printf() and scanf()](Programs/03_Input_Output/01_printf_and_scanf.c) | scanf() with checks; printf() width, alignment, zero fill |
| 02 | [Character and String IO](Programs/03_Input_Output/02_Character_and_String_IO.c) | getchar, putchar, fgets, puts, fputs |

- [ ] I can write the programs in this folder without looking

### 04 · Simple Programs

*Syllabus: 1.1 Algorithm → program · applying Module 1*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Sum and Average](Programs/04_Simple_Programs/01_Sum_and_Average.c) | Input, arithmetic, output |
| 02 | [Area of Circle](Programs/04_Simple_Programs/02_Area_of_Circle.c) | float and a symbolic constant |
| 03 | [Simple and Compound Interest](Programs/04_Simple_Programs/03_Simple_and_Compound_Interest.c) | Formula + pow() from math.h (-lm) |
| 04 | [Temperature Conversion](Programs/04_Simple_Programs/04_Temperature_Conversion.c) | Avoiding integer division in a formula |
| 05 | [Swap Two Numbers](Programs/04_Simple_Programs/05_Swap_Two_Numbers.c) | Swap with a temporary variable |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Prerequisites: computers, hardware/software, programming languages, compiler and execution → conceptual notes §1.0
- 1.1 Problem solving, computational thinking, algorithms, flowcharts, pseudocode → notes §1.1 (an algorithm turned into code: `04_Simple_Programs/01_Sum_and_Average.c`)
- 1.2 Compilation and execution process → notes §1.2 and the *How to run* section below
- 1.2 Tokens, keywords, identifiers → visible in every program; rules in notes §1.2
- Self-learning: history of programming languages → notes
- Self-learning: `getch()`, `getche()`, `putch()` come from the non-standard `conio.h`, and `gets()` was removed from C in C11, so none of them is used here. `getchar`/`putchar`/`puts`/`fgets` are shown instead.

## 🧪 Related Lab Experiments

- [Experiment 01](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_01.c) · Introduction to the C programming environment → [Hello World](Programs/01_Basics/01_Hello_World.c)
- [Experiment 02](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_02.c) · All data types: declaration, initialization, input/output → [Data Types](Programs/01_Basics/04_Data_Types.c)

## ▶️ How to Run a Program

From the program's folder (or press ▶ with the Code Runner extension):

```bash
gcc -std=c11 -Wall -Wextra 01_Program_Name.c -o program
./program
```

Add `-lm` at the end when a program uses `<math.h>`. To build every program at once, run `mingw32-make` (or `make`) in the repository root.

## ✅ My Progress

- [ ] I understand the concepts.
- [ ] I have executed the programs.
- [ ] I can dry-run the programs.
- [ ] I can modify the programs.
- [ ] I can write the programs independently.

---

[⬅ Back to the main README](../../README.md) · [Practical coverage tracker](../../Practical_Coverage.md)
