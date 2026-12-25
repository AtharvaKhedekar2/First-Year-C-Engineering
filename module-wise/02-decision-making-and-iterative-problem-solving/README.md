# Module 02 — Decision Making and Iterative Problem Solving

> Choosing between paths (if, if-else, switch) and repeating work (for, while, do-while), then combining both to solve problems.

**24 programs** in 4 folders · one program per concept · work through the folders in order

## 📘 Conceptual Notes

- [Open the Module 2 conceptual notes](<Module 2 — Decision Making and Iterative Problem Solving — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)
- [My earlier notes on conditional statements](<✨module-2.1-notes.pdf>)

## ⭐ Key Rules Shown in This Module

- A condition is true when it is non-zero; `==` compares, `=` assigns
- Every `case` needs a `break` unless fall-through is intended
- Each loop needs initialization, a test and an update
- `while` may run 0 times; `do-while` always runs at least once

## 💻 Programs

Each file starts with a one-line title and ends with a sample input and output.

### 01 · Conditions

*Syllabus: 2.1 if · if-else · nested if · else-if ladder · switch · ?: · goto*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [if and if-else](Programs/01_Conditions/01_If_and_If_Else.c) | Simple if and if-else |
| 02 | [Even or Odd](Programs/01_Conditions/02_Even_or_Odd.c) | if-else with % |
| 03 | [Largest of Three](Programs/01_Conditions/03_Largest_of_Three.c) | Nested if-else · 🧪 Exp. 3 |
| 04 | [Leap Year](Programs/01_Conditions/04_Leap_Year.c) | Compound condition with && and \|\| · 🧪 Exp. 4 |
| 05 | [Grade](Programs/01_Conditions/05_Grade.c) | else-if ladder with input validation |
| 06 | [Switch Calculator](Programs/01_Conditions/06_Switch_Calculator.c) | switch, break, default, division-by-zero check |
| 07 | [Conditional Operator and Goto](Programs/01_Conditions/07_Conditional_Operator_and_Goto.c) | ?: operator and goto with a label |

- [ ] I can write the programs in this folder without looking

### 02 · Loops

*Syllabus: 2.2 for · while · do-while · entry/exit and sentinel loops · problem solving*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [for, while and do-while](Programs/02_Loops/01_For_While_Do_While.c) | The three loops; entry- vs exit-controlled |
| 02 | [Sentinel Loop](Programs/02_Loops/02_Sentinel_Loop.c) | Loop until a sentinel value |
| 03 | [Multiplication Table](Programs/02_Loops/03_Multiplication_Table.c) | Counter-controlled for loop |
| 04 | [Factorial](Programs/02_Loops/04_Factorial.c) | Repeated multiplication (iterative) |
| 05 | [Fibonacci](Programs/02_Loops/05_Fibonacci.c) | Fibonacci series |
| 06 | [Prime Number](Programs/02_Loops/06_Prime_Number.c) | Divisor test up to √n with break |
| 07 | [Reverse Number](Programs/02_Loops/07_Reverse_Number.c) | Digit extraction with % and / |
| 08 | [Palindrome Number](Programs/02_Loops/08_Palindrome_Number.c) | Reverse and compare |
| 09 | [Sum of Digits](Programs/02_Loops/09_Sum_of_Digits.c) | Sum and count of digits (do-while) |
| 10 | [Armstrong Number](Programs/02_Loops/10_Armstrong_Number.c) | Count digits, then add digit^count · 🧪 Exp. 7 |
| 11 | [GCD and LCM](Programs/02_Loops/11_GCD_and_LCM.c) | Euclid's algorithm |

- [ ] I can write the programs in this folder without looking

### 03 · Nested Loops and Jumps

*Syllabus: 2.2 Nested loops · jump statements · menu-driven programming*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Break and Continue](Programs/03_Nested_Loops_and_Jumps/01_Break_and_Continue.c) | break and continue |
| 02 | [Primes in Range](Programs/03_Nested_Loops_and_Jumps/02_Primes_in_Range.c) | Nested loops: a loop inside a loop |
| 03 | [Menu Driven Calculator](Programs/03_Nested_Loops_and_Jumps/03_Menu_Driven_Calculator.c) | do-while + switch menu · 🧪 Exp. 5 |

- [ ] I can write the programs in this folder without looking

### 04 · Patterns

*Syllabus: Self-learning: pattern programs*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Star Patterns](Programs/04_Patterns/01_Star_Patterns.c) | Square, right triangle, inverted triangle |
| 02 | [Pyramid](Programs/04_Patterns/02_Pyramid.c) | Pyramid and number triangle · 🧪 Exp. 6 |
| 03 | [Triangular Matrix](Programs/04_Patterns/03_Triangular_Matrix.c) | Upper and lower triangular matrix |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- 2.2 Problem solving using control structures → applied throughout `01_Conditions/` and `02_Loops/` (leap year, prime, palindrome, Armstrong, GCD)

## 🧪 Related Lab Experiments

- [Experiment 03](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_03.c) · Largest of 3 numbers using nested if-else → [Largest of Three](Programs/01_Conditions/03_Largest_of_Three.c)
- [Experiment 04](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_04.c) · Leap year → [Leap Year](Programs/01_Conditions/04_Leap_Year.c)
- [Experiment 05](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_05.c) · Menu-driven billing system → [Menu Driven Calculator](Programs/03_Nested_Loops_and_Jumps/03_Menu_Driven_Calculator.c)
- [Experiment 06](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_06.c) · Pyramid star patterns → [Pyramid](Programs/04_Patterns/02_Pyramid.c)
- [Experiment 07](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_07.c) · Armstrong number → [Armstrong Number](Programs/02_Loops/10_Armstrong_Number.c)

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
