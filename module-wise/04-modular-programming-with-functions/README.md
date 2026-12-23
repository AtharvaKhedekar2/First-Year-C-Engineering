# Module 04 — Modular Programming with Functions

> Breaking a program into functions: defining, declaring and calling them, passing data, recursion and storage classes.

**24 programs** · 🟢 12 basic · 🟡 7 application · 🔴 5 logic

## 📘 Conceptual Notes

- [Open the Module 4 conceptual notes](<Module 4 — Modular Programming with Functions — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## 🧭 Recommended Learning Sequence

Read the matching notes section, then work through the folders in order. Inside each folder the programs go from 🟢 basic to 🔴 logic.

1. 01 · Function Basics
2. 02 · Categories of Functions
3. 03 · Call by Value and Reference
4. 04 · Passing Arrays and Strings
5. 05 · Recursion
6. 06 · Storage Classes

## ⭐ Key Rules Shown in This Module

- Declare (prototype) before use; define once
- C passes copies; pass an address to change the caller's variable
- Every recursive function needs a base case
- `static` locals keep their value between calls

## 💻 Programs

Levels: 🟢 Basic = one concept on its own · 🟡 Application = the concept used on a small problem · 🔴 Logic = an important algorithm

### 01 · Function Basics

*Syllabus: 4.1 Need for functions · Defining a function · Accessing a function*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Defining and Calling a Function](Programs/01_Function_Basics/01_Function_Definition_and_Call.c) | A function is a named block of code that runs when called | 🟢 Basic |
| 02 | [Function Declaration (Prototype)](Programs/01_Function_Basics/02_Function_Prototype.c) | Declare before use; define anywhere in the file | 🟢 Basic |
| 03 | [The return Statement](Programs/01_Function_Basics/03_Return_Statement.c) | A function sends one value back to its caller | 🟢 Basic |
| 04 | [Nesting of Functions](Programs/01_Function_Basics/04_Nesting_of_Functions.c) | A function can call another function | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 02 · Categories of Functions

*Syllabus: 4.1 Passing arguments to a function (four categories)*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [No Arguments, No Return Value](Programs/02_Categories_of_Functions/01_No_Arguments_No_Return.c) | Category 1: void f(void) - does its own input and output | 🟢 Basic |
| 02 | [Arguments, No Return Value](Programs/02_Categories_of_Functions/02_Arguments_No_Return.c) | Category 2: void f(int) - receives data, prints the result itself | 🟢 Basic |
| 03 | [No Arguments, With Return Value](Programs/02_Categories_of_Functions/03_No_Arguments_With_Return.c) | Category 3: int f(void) - gets data itself, returns a result | 🟢 Basic |
| 04 | [Arguments and Return Value](Programs/02_Categories_of_Functions/04_Arguments_With_Return.c) | Category 4: int f(int, int) - the most reusable form | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 03 · Call by Value and Reference

*Syllabus: 4.1 Call by value · Call by reference*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Swap Using Call by Value](Programs/03_Call_by_Value_and_Reference/01_Swap_Call_by_Value.c) | The function gets COPIES, so the caller's variables do not change | 🟡 Application |
| 02 | [Swap Using Call by Reference (Lab Experiment 13)](Programs/03_Call_by_Value_and_Reference/02_Swap_Call_by_Reference.c) | Passing ADDRESSES lets the function change the caller's variables | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 04 · Passing Arrays and Strings

*Syllabus: Self-learning (Module 3): passing arrays to functions · industry application*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Passing an Array to a Function](Programs/04_Passing_Arrays_and_Strings/01_Pass_Array_to_Function.c) | The array's address is passed, so the function can change it | 🟡 Application |
| 02 | [Passing a String to a Function](Programs/04_Passing_Arrays_and_Strings/02_Pass_String_to_Function.c) | No size needed: the function stops at '\0' | 🟡 Application |
| 03 | [Class Marks Processing](Programs/04_Passing_Arrays_and_Strings/03_Marks_Processing.c) | Functions + arrays + strings for simple data processing | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 05 · Recursion

*Syllabus: 4.1 Recursion · Self-learning: Fibonacci, Tower of Hanoi, recursion vs iteration*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Factorial Using Recursion](Programs/05_Recursion/01_Recursive_Factorial.c) | A function that calls itself, with a base case to stop | 🔴 Logic |
| 02 | [Fibonacci Series Using Recursion (Lab Experiment 14)](Programs/05_Recursion/02_Recursive_Fibonacci.c) | Recursion with two base cases and two recursive calls | 🔴 Logic |
| 03 | [GCD Using Recursion (Lab Experiment 12)](Programs/05_Recursion/03_Recursive_GCD.c) | Euclid's algorithm written recursively | 🔴 Logic |
| 04 | [Product of Digits Using Recursion (Lab Experiment 15)](Programs/05_Recursion/04_Product_of_Digits.c) | Last digit x product of the remaining digits | 🔴 Logic |
| 05 | [Tower of Hanoi](Programs/05_Recursion/05_Tower_of_Hanoi.c) | Solving a big problem through two smaller copies of itself | 🔴 Logic |
| 06 | [Recursion vs Iteration](Programs/05_Recursion/06_Recursion_vs_Iteration.c) | The same problem (sum of 1..n) solved both ways | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 06 · Storage Classes

*Syllabus: 4.2 Scope, visibility, lifetime · auto, static, register, extern*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Scope of Variables](Programs/06_Storage_Classes/01_Scope_of_Variables.c) | Global, local and block scope; an inner name hides an outer one | 🟢 Basic |
| 02 | [auto Storage Class](Programs/06_Storage_Classes/02_Auto_Storage_Class.c) | Local variables are created on each call and destroyed on return | 🟢 Basic |
| 03 | [static Storage Class](Programs/06_Storage_Classes/03_Static_Storage_Class.c) | A static local keeps its value between calls | 🟢 Basic |
| 04 | [register Storage Class](Programs/06_Storage_Classes/04_Register_Storage_Class.c) | A hint to keep a frequently used variable in a CPU register | 🟢 Basic |
| 05 | [extern Storage Class](Programs/06_Storage_Classes/05_Extern_Storage_Class.c) | extern declares a global variable that is defined elsewhere | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- 4.1 Need for functions and modular programming → notes §4.1 (every program in this module demonstrates it)
- Self-learning: recursion vs iteration mini presentation → notes §4.3, supported by `05_Recursion/06_Recursion_vs_Iteration.c`

## 🧪 Related Lab Experiments

- Experiment 12 · GCD of two numbers → `05_Recursion/03_Recursive_GCD.c`
- Experiment 13 · Swap by call by value and by reference → `03_Call_by_Value_and_Reference/`
- Experiment 14 · Fibonacci series using recursion → `05_Recursion/02_Recursive_Fibonacci.c`
- Experiment 15 · Product of digits using recursion → `05_Recursion/04_Product_of_Digits.c`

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
