# Module 02 — Decision Making and Iterative Problem Solving

> Choosing between paths (if, if-else, switch) and repeating work (for, while, do-while), then combining both to solve problems.

**45 programs** · 🟢 18 basic · 🟡 18 application · 🔴 9 logic

## 📘 Conceptual Notes

- [Open the Module 2 conceptual notes](<Module 2 — Decision Making and Iterative Problem Solving — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)
- [My earlier notes on conditional statements](<✨module-2.1-notes.pdf>)

## 🧭 Recommended Learning Sequence

Read the matching notes section, then work through the folders in order. Inside each folder the programs go from 🟢 basic to 🔴 logic.

1. 01 · If Statement
2. 02 · If Else
3. 03 · Nested If and Else If Ladder
4. 04 · Switch Case
5. 05 · Conditional Operator and Goto
6. 06 · For Loop
7. 07 · While Loop
8. 08 · Do While Loop
9. 09 · Loop Concepts
10. 10 · Nested Loops
11. 11 · Jump Statements
12. 12 · Menu Driven Programs
13. 13 · Pattern Programs

## ⭐ Key Rules Shown in This Module

- A condition is true when it is non-zero; `==` compares, `=` assigns
- Every `case` needs a `break` unless fall-through is intended
- Each loop needs initialization, a test and an update
- `while` may run 0 times; `do-while` always runs at least once

## 💻 Programs

Levels: 🟢 Basic = one concept on its own · 🟡 Application = the concept used on a small problem · 🔴 Logic = an important algorithm

### 01 · If Statement

*Syllabus: 2.1 if*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Simple if](Programs/01_If_Statement/01_Simple_If.c) | The body runs only when the condition is true | 🟢 Basic |
| 02 | [Absolute Value of a Number](Programs/01_If_Statement/02_Absolute_Value.c) | Simple if that changes a value only when needed | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 02 · If Else

*Syllabus: 2.1 if-else*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [if-else](Programs/02_If_Else/01_If_Else.c) | Exactly one of two blocks runs | 🟢 Basic |
| 02 | [Check Even or Odd](Programs/02_If_Else/02_Even_or_Odd.c) | Modulus operator and if-else | 🟡 Application |
| 03 | [Largest of Two Numbers](Programs/02_If_Else/03_Largest_of_Two.c) | if-else with a relational condition | 🟡 Application |
| 04 | [Leap Year](Programs/02_If_Else/04_Leap_Year.c) | if-else with a compound logical condition (Lab Experiment 04) | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 03 · Nested If and Else If Ladder

*Syllabus: 2.1 nested if · else-if ladder*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Nested if](Programs/03_Nested_If_and_Else_If_Ladder/01_Nested_If.c) | An if statement inside another if statement | 🟢 Basic |
| 02 | [Largest of Three Numbers](Programs/03_Nested_If_and_Else_If_Ladder/02_Largest_of_Three.c) | Nested if-else (Lab Experiment 03) | 🟡 Application |
| 03 | [Positive, Negative or Zero](Programs/03_Nested_If_and_Else_If_Ladder/03_Positive_Negative_or_Zero.c) | else-if ladder (conditions checked top to bottom) | 🟡 Application |
| 04 | [Grade Calculation](Programs/03_Nested_If_and_Else_If_Ladder/04_Grade_Calculation.c) | else-if ladder with ranges | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 04 · Switch Case

*Syllabus: 2.1 switch-case*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Day of the Week](Programs/04_Switch_Case/01_Day_of_Week.c) | switch-case with break and default | 🟢 Basic |
| 02 | [Simple Calculator](Programs/04_Switch_Case/02_Simple_Calculator.c) | switch on a character operator | 🟡 Application |
| 03 | [Vowel or Consonant](Programs/04_Switch_Case/03_Vowel_or_Consonant.c) | Grouping several case labels (fall-through) | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 05 · Conditional Operator and Goto

*Syllabus: 2.1 conditional operator ?: and goto*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Conditional (Ternary) Operator](Programs/05_Conditional_Operator_and_Goto/01_Conditional_Operator.c) | condition ? value_if_true : value_if_false | 🟢 Basic |
| 02 | [goto Statement](Programs/05_Conditional_Operator_and_Goto/02_Goto_Statement.c) | Unconditional jump to a label | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 06 · For Loop

*Syllabus: 2.2 for*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Even Numbers from 1 to 10](Programs/06_For_Loop/01_Even_Numbers.c) | for loop with an update of 2 | 🟢 Basic |
| 02 | [Print Natural Numbers from 1 to n](Programs/06_For_Loop/02_Natural_Numbers.c) | Counter-controlled for loop | 🟢 Basic |
| 03 | [Sum of First n Natural Numbers](Programs/06_For_Loop/03_Sum_of_N_Natural_Numbers.c) | Accumulating a total inside a loop | 🟡 Application |
| 04 | [Multiplication Table](Programs/06_For_Loop/04_Multiplication_Table.c) | Using the loop counter in a calculation | 🟡 Application |
| 05 | [Factorial of a Number](Programs/06_For_Loop/05_Factorial.c) | Accumulating a product in a loop | 🔴 Logic |
| 06 | [Fibonacci Series](Programs/06_For_Loop/06_Fibonacci_Series.c) | Keeping the previous two values in a loop | 🔴 Logic |
| 07 | [Check Prime Number](Programs/06_For_Loop/07_Prime_Number.c) | Testing divisors with a loop and a flag variable | 🔴 Logic |

- [ ] I can write the programs in this folder without looking

### 07 · While Loop

*Syllabus: 2.2 while*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [while Loop (Countdown)](Programs/07_While_Loop/01_While_Loop.c) | Entry-controlled loop: condition checked before each pass | 🟢 Basic |
| 02 | [Sum of Digits](Programs/07_While_Loop/02_Sum_of_Digits.c) | Extracting digits with % 10 and / 10 | 🟡 Application |
| 03 | [Reverse a Number](Programs/07_While_Loop/03_Reverse_a_Number.c) | Building a new number digit by digit | 🔴 Logic |
| 04 | [Palindrome Number](Programs/07_While_Loop/04_Palindrome_Number.c) | Reverse a copy of the number, then compare | 🔴 Logic |
| 05 | [Armstrong Number](Programs/07_While_Loop/05_Armstrong_Number.c) | Two loops: count the digits, then add digit^count (Lab Exp. 07) | 🔴 Logic |
| 06 | [GCD and LCM of Two Numbers](Programs/07_While_Loop/06_GCD_and_LCM.c) | Euclid's algorithm with a while loop | 🔴 Logic |

- [ ] I can write the programs in this folder without looking

### 08 · Do While Loop

*Syllabus: 2.2 do-while*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [do-while Loop](Programs/08_Do_While_Loop/01_Do_While_Loop.c) | Exit-controlled loop: the body runs at least once | 🟢 Basic |
| 02 | [Input Validation with do-while](Programs/08_Do_While_Loop/02_Input_Validation.c) | Repeat a question until the answer is valid | 🟡 Application |
| 03 | [Count Digits of a Number](Programs/08_Do_While_Loop/03_Count_Digits.c) | do-while: the body must run at least once (0 has 1 digit) | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 09 · Loop Concepts

*Syllabus: 2.2 Loop concepts: entry/exit control, counter and sentinel loops*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Entry-Controlled vs Exit-Controlled Loop](Programs/09_Loop_Concepts/01_Entry_vs_Exit_Controlled.c) | while tests first; do-while tests last | 🟢 Basic |
| 02 | [Sentinel-Controlled Loop](Programs/09_Loop_Concepts/02_Sentinel_Controlled_Loop.c) | Repeat until a special "stop" value (the sentinel) is entered | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 10 · Nested Loops

*Syllabus: 2.2 nested loops*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Nested Loops](Programs/10_Nested_Loops/01_Nested_Loop_Basics.c) | The inner loop finishes completely for each pass of the outer loop | 🟢 Basic |
| 02 | [Prime Numbers in a Range](Programs/10_Nested_Loops/02_Prime_Numbers_in_Range.c) | Outer loop picks each number; inner loop tests its divisors | 🔴 Logic |

- [ ] I can write the programs in this folder without looking

### 11 · Jump Statements

*Syllabus: 2.2 jump statements (break, continue)*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [break Statement](Programs/11_Jump_Statements/01_Break_Statement.c) | break ends the loop immediately | 🟢 Basic |
| 02 | [continue Statement](Programs/11_Jump_Statements/02_Continue_Statement.c) | continue skips the rest of this pass and goes to the next one | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 12 · Menu Driven Programs

*Syllabus: 2.2 menu-driven programming*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Menu-Driven Calculator](Programs/12_Menu_Driven_Programs/01_Menu_Driven_Calculator.c) | do-while loop + switch: show a menu until the user exits | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 13 · Pattern Programs

*Syllabus: Self-learning: pattern programs, triangular matrices*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Square Star Pattern](Programs/13_Pattern_Programs/01_Square_Star_Pattern.c) | Nested loops: n rows, n stars in every row | 🟢 Basic |
| 02 | [Right-Angled Triangle](Programs/13_Pattern_Programs/02_Right_Triangle.c) | Inner loop limit depends on the outer loop (row i has i stars) | 🟢 Basic |
| 03 | [Inverted Right Triangle](Programs/13_Pattern_Programs/03_Inverted_Triangle.c) | Outer loop counts down (row i has i stars) | 🟢 Basic |
| 04 | [Number Triangle](Programs/13_Pattern_Programs/04_Number_Triangle.c) | Printing the inner loop counter instead of a star | 🟢 Basic |
| 05 | [Star Pyramid](Programs/13_Pattern_Programs/05_Pyramid.c) | Two inner loops: leading spaces, then stars (Lab Experiment 06) | 🔴 Logic |
| 06 | [Upper Triangular Matrix Pattern](Programs/13_Pattern_Programs/06_Upper_Triangular_Matrix.c) | Choosing what to print from the row and column numbers | 🟡 Application |
| 07 | [Lower Triangular Matrix Pattern](Programs/13_Pattern_Programs/07_Lower_Triangular_Matrix.c) | Choosing what to print from the row and column numbers | 🟡 Application |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- 2.2 Problem solving using control structures → applied throughout folders 02–13 (e.g. leap year, prime, palindrome, Armstrong, GCD)

## 🧪 Related Lab Experiments

- [Experiment 03](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_03.c) · Largest of 3 numbers using nested if-else
- [Experiment 04](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_04.c) · Leap year
- [Experiment 05](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_05.c) · Menu-driven billing system
- [Experiment 06](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_06.c) · Pyramid star patterns
- [Experiment 07](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_07.c) · Armstrong number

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
