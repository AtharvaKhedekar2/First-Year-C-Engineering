# Module 01 — Computational Thinking and C Fundamentals

> From a problem to a working C program: the structure of a C program, variables, constants, data types, operators and input/output.

**36 programs** · 🟢 36 basic · 🟡 0 application · 🔴 0 logic

## 📘 Conceptual Notes

- [Open the Module 1 conceptual notes](<Module 1 — Computational Thinking and C Fundamentals — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)
- [My earlier Module 1 notes](<✨module-1-notes.pdf>)

## 🧭 Recommended Learning Sequence

Read the matching notes section, then work through the folders in order. Inside each folder the programs go from 🟢 basic to 🔴 logic.

1. 01 · Basic Programs
2. 02 · Variables and Constants
3. 03 · Data Types
4. 04 · Operators
5. 05 · Input and Output
6. 06 · Simple Problem Solving

## ⭐ Key Rules Shown in This Module

- Every program starts at `int main(void)` and returns 0 on success
- Format specifiers must match the variable type (`%d`, `%f`, `%c`, `%s`)
- `int / int` gives an int: cast or use a real constant for a fraction
- Always check what `scanf` returns

## 💻 Programs

Levels: 🟢 Basic = one concept on its own · 🟡 Application = the concept used on a small problem · 🔴 Logic = an important algorithm

### 01 · Basic Programs

*Syllabus: 1.2 Overview of C · Structure of a C program*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Hello World](Programs/01_Basic_Programs/01_Hello_World.c) | The smallest complete C program and printf() | 🟢 Basic |
| 02 | [Print Multiple Lines](Programs/01_Basic_Programs/02_Print_Multiple_Lines.c) | The newline escape sequence \n | 🟢 Basic |
| 03 | [Escape Sequences](Programs/01_Basic_Programs/03_Escape_Sequences.c) | Backslash characters inside string literals | 🟢 Basic |
| 04 | [Structure of a C Program](Programs/01_Basic_Programs/04_Structure_of_a_C_Program.c) | The six sections of a C program (Balagurusamy, Fig. 2.9) | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 02 · Variables and Constants

*Syllabus: 1.2 Variables · Constants*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Variables](Programs/02_Variables_and_Constants/01_Variables.c) | Declaration, initialization and assignment | 🟢 Basic |
| 02 | [Types of Constants](Programs/02_Variables_and_Constants/02_Constants.c) | Integer, real, character and string constants | 🟢 Basic |
| 03 | [Symbolic Constants](Programs/02_Variables_and_Constants/03_Symbolic_Constants.c) | #define gives a name to a constant value | 🟢 Basic |
| 04 | [The const Qualifier](Programs/02_Variables_and_Constants/04_Const_Qualifier.c) | A variable whose value cannot be changed | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 03 · Data Types

*Syllabus: 1.2 Data types*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Basic Data Types](Programs/03_Data_Types/01_Basic_Data_Types.c) | int, float, double and char with their format specifiers | 🟢 Basic |
| 02 | [The sizeof Operator](Programs/03_Data_Types/02_Sizeof_Operator.c) | Memory occupied by each data type (in bytes) | 🟢 Basic |
| 03 | [Characters and Their Codes](Programs/03_Data_Types/03_Character_and_ASCII_Values.c) | A char is stored as a small integer (its character code) | 🟢 Basic |
| 04 | [Ranges of Data Types](Programs/03_Data_Types/04_Data_Type_Ranges.c) | Type modifiers (short, long, unsigned) and their limits | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 04 · Operators

*Syllabus: 1.2 Operators (with type conversion and precedence)*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Arithmetic Operators](Programs/04_Operators/01_Arithmetic_Operators.c) | +  -  *  /  % | 🟢 Basic |
| 02 | [Integer Division and Modulus](Programs/04_Operators/02_Integer_Division_and_Modulus.c) | int / int truncates toward zero; | 🟢 Basic |
| 03 | [Relational Operators](Programs/04_Operators/03_Relational_Operators.c) | <  <=  >  >=  ==  !=   (result is 1 for true, 0 for false) | 🟢 Basic |
| 04 | [Logical Operators](Programs/04_Operators/04_Logical_Operators.c) | &&  \|\|  !  and short-circuit evaluation | 🟢 Basic |
| 05 | [Assignment Operators](Programs/04_Operators/05_Assignment_Operators.c) | =  +=  -=  *=  /=  %=   (a op= b means a = a op b) | 🟢 Basic |
| 06 | [Increment and Decrement Operators](Programs/04_Operators/06_Increment_and_Decrement.c) | Prefix (++x) changes first; postfix (x++) uses the old value first | 🟢 Basic |
| 07 | [Bitwise Operators](Programs/04_Operators/07_Bitwise_Operators.c) | &  \|  ^  ~  <<  >>  work on individual bits | 🟢 Basic |
| 08 | [Operator Precedence and Associativity](Programs/04_Operators/08_Operator_Precedence.c) | Which operator is applied first in an expression | 🟢 Basic |
| 09 | [Implicit Type Conversion](Programs/04_Operators/09_Implicit_Type_Conversion.c) | The compiler converts the smaller type to the larger type | 🟢 Basic |
| 10 | [Explicit Type Casting](Programs/04_Operators/10_Explicit_Type_Casting.c) | (type) expression forces a conversion | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 05 · Input and Output

*Syllabus: 1.2 Input-output functions · Self-learning: formatted and non-formatted I/O*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Formatted Output with printf()](Programs/05_Input_and_Output/01_Formatted_Output.c) | Format specifiers, field width, precision and alignment | 🟢 Basic |
| 02 | [Formatted Input with scanf()](Programs/05_Input_and_Output/02_Formatted_Input.c) | Reading int, float and char; & operator; checking scanf's result | 🟢 Basic |
| 03 | [getchar() and putchar()](Programs/05_Input_and_Output/03_getchar_and_putchar.c) | Unformatted input and output of one character | 🟢 Basic |
| 04 | [puts() and fgets()](Programs/05_Input_and_Output/04_puts_and_fgets.c) | Reading a whole line safely; printing a string | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 06 · Simple Problem Solving

*Syllabus: 1.1 Algorithms → programs · applying Module 1*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Sum of Two Numbers](Programs/06_Simple_Problem_Solving/01_Sum_of_Two_Numbers.c) | Variables, scanf() and the + operator | 🟢 Basic |
| 02 | [Area of a Square](Programs/06_Simple_Problem_Solving/02_Area_of_Square.c) | Input, multiplication and output | 🟢 Basic |
| 03 | [Area of a Circle](Programs/06_Simple_Problem_Solving/03_Area_of_Circle.c) | float variables and a symbolic constant | 🟢 Basic |
| 04 | [Average of Three Numbers](Programs/06_Simple_Problem_Solving/04_Average_of_Three_Numbers.c) | From algorithm to C program | 🟢 Basic |
| 05 | [Simple Interest](Programs/06_Simple_Problem_Solving/05_Simple_Interest.c) | Arithmetic expression with float values | 🟢 Basic |
| 06 | [Compound Interest](Programs/06_Simple_Problem_Solving/06_Compound_Interest.c) | Library function pow() from <math.h> | 🟢 Basic |
| 07 | [Temperature Conversion](Programs/06_Simple_Problem_Solving/07_Temperature_Conversion.c) | Real arithmetic (avoid 9 / 5, which is integer division = 1) | 🟢 Basic |
| 08 | [Area of a Triangle](Programs/06_Simple_Problem_Solving/08_Area_of_Triangle.c) | Using a formula with real numbers | 🟢 Basic |
| 09 | [Swap Two Numbers](Programs/06_Simple_Problem_Solving/09_Swap_Two_Numbers.c) | Using a temporary variable to exchange values | 🟢 Basic |
| 10 | [Seconds to Hours, Minutes and Seconds](Programs/06_Simple_Problem_Solving/10_Seconds_to_Hours_and_Minutes.c) | Using / and % together for unit conversion | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Prerequisites: computers, hardware/software, programming languages, compiler and execution → conceptual notes §1.0
- 1.1 Problem solving, computational thinking, algorithms, flowcharts, pseudocode → notes §1.1 (an algorithm turned into code: `06_Simple_Problem_Solving/04_Average_of_Three_Numbers.c`)
- 1.2 Compilation and execution process → notes §1.2 and the *How to run* section below
- 1.2 Tokens, keywords, identifiers → visible in every program; rules in notes §1.2
- Self-learning: history of programming languages → notes
- Self-learning: `getch()`, `getche()`, `putch()` come from the non-standard `conio.h`, and `gets()` was removed from C in C11, so none of them is used here. `getchar`/`putchar`/`puts`/`fgets` are shown instead.

## 🧪 Related Lab Experiments

- [Experiment 01](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_01.c) · Introduction to the C programming environment
- [Experiment 02](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_02.c) · All data types: declaration, initialization, input/output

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
