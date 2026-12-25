# Module 04 — Modular Programming with Functions

> Breaking a program into functions: defining, declaring and calling them, passing data, recursion and storage classes.

**11 programs** in 3 folders · one program per concept · work through the folders in order

## 📘 Conceptual Notes

- [Open the Module 4 conceptual notes](<Module 4 — Modular Programming with Functions — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## ⭐ Key Rules Shown in This Module

- Declare (prototype) before use; define once
- C passes copies; pass an address to change the caller's variable
- Every recursive function needs a base case
- `static` locals keep their value between calls

## 💻 Programs

Each file starts with a one-line title and ends with a sample input and output.

### 01 · Functions

*Syllabus: 4.1 Defining, accessing and passing arguments · call by value / reference*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Function Basics](Programs/01_Functions/01_Function_Basics.c) | Prototype, definition, call, return |
| 02 | [Function Categories](Programs/01_Functions/02_Function_Categories.c) | Four categories of functions; nesting |
| 03 | [Call by Value and Reference](Programs/01_Functions/03_Call_by_Value_and_Reference.c) | Swap: copies vs addresses · 🧪 Exp. 13 |
| 04 | [Passing Array to Function](Programs/01_Functions/04_Passing_Array_to_Function.c) | Array parameter; marks processing |

- [ ] I can write the programs in this folder without looking

### 02 · Recursion

*Syllabus: 4.1 Recursion · Self-learning: recursive solutions*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Recursive Factorial](Programs/02_Recursion/01_Recursive_Factorial.c) | Base case + recursive case |
| 02 | [Recursive Fibonacci](Programs/02_Recursion/02_Recursive_Fibonacci.c) | Two recursive calls · 🧪 Exp. 14 |
| 03 | [Recursive GCD](Programs/02_Recursion/03_Recursive_GCD.c) | gcd(a, b) = gcd(b, a % b) · 🧪 Exp. 12 |
| 04 | [Product of Digits](Programs/02_Recursion/04_Product_of_Digits.c) | Recursion on digits · 🧪 Exp. 15 |
| 05 | [Tower of Hanoi](Programs/02_Recursion/05_Tower_of_Hanoi.c) | Classic recursive solution |

- [ ] I can write the programs in this folder without looking

### 03 · Storage Classes

*Syllabus: 4.2 Scope, visibility, lifetime · auto · static · register · extern*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Scope](Programs/03_Storage_Classes/01_Scope.c) | Global, local and block scope |
| 02 | [Storage Classes](Programs/03_Storage_Classes/02_Storage_Classes.c) | auto, static, register, extern |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- 4.1 Need for functions and modular programming → notes §4.1 (every program in this module demonstrates it)
- Self-learning: recursion vs iteration mini presentation → notes §4.3, compare [Module 2 · Factorial](../02-decision-making-and-iterative-problem-solving/Programs/02_Loops/04_Factorial.c) (loop) with `02_Recursion/01_Recursive_Factorial.c`

## 🧪 Related Lab Experiments

- Experiment 12 · GCD of two numbers → [Recursive GCD](Programs/02_Recursion/03_Recursive_GCD.c)
- Experiment 13 · Swap by call by value and by reference → [Call by Value and Reference](Programs/01_Functions/03_Call_by_Value_and_Reference.c)
- Experiment 14 · Fibonacci series using recursion → [Recursive Fibonacci](Programs/02_Recursion/02_Recursive_Fibonacci.c)
- Experiment 15 · Product of digits using recursion → [Product of Digits](Programs/02_Recursion/04_Product_of_Digits.c)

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
