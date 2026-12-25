# 🧪 Practical Coverage Tracker

Every official syllabus subtopic of *Problem Solving Using C (1111104)* mapped to the practice programs in this repository. Syllabus rows follow `sem1-syllabus.pdf` (the same rows as the [Syllabus Coverage PDF](<module-wise/C Programming — Syllabus Coverage.pdf>)).

## Legend

| Mark | Meaning |
|:---:|---|
| ✅ | Implemented and verified |
| 🟡 | Implemented but awaiting verification |
| 🔴 | Missing |
| 📘 | Theory-only topic: covered in the conceptual notes, no standalone program needed |
| 🔵 | Row added in the notes for understanding (the syllabus wording groups it with a neighbouring item) |
| ✅ ¹ | Tested, but the output depends on the machine (addresses, sizes, system messages), so it was checked by hand instead of compared exactly |

**How "verified" was checked:** every program was compiled twice with GCC 6.3 (MinGW), once with `-std=c11 -Wall -Wextra -Wpedantic` and once as plain `gcc -Wall`, with zero warnings both times. Each program was then run with the *Input* in its final comment, and the output was compared with its *Output*. File programs were run in order in a separate scratch folder. Edge cases (zero, negative numbers, invalid input, limits, missing files) were also tried.

## Summary

| Module | Programs | Compiled | Tested | Syllabus rows | With programs | Theory-only |
|---|:---:|:---:|:---:|:---:|:---:|:---:|
| 0 · Prerequisites | — | — | — | 6 | 0 | 6 |
| [1 · Computational Thinking and C Fundamentals](module-wise/01-computational-thinking-and-c-fundamentals/README.md) | 18 | 18 ✅ | 18 ✅ | 19 | 10 | 9 |
| [2 · Decision Making and Iterative Problem Solving](module-wise/02-decision-making-and-iterative-problem-solving/README.md) | 24 | 24 ✅ | 24 ✅ | 16 | 16 | 0 |
| [3 · Arrays and Strings](module-wise/03-arrays-and-strings/README.md) | 20 | 20 ✅ | 20 ✅ | 15 | 15 | 0 |
| [4 · Modular Programming with Functions](module-wise/04-modular-programming-with-functions/README.md) | 11 | 11 ✅ | 11 ✅ | 16 | 16 | 0 |
| [5 · Pointers and Structure](module-wise/05-pointers-and-structure/README.md) | 16 | 16 ✅ | 16 ✅ | 24 | 24 | 0 |
| [6 · File Handling](module-wise/06-file-handling/README.md) | 8 | 8 ✅ | 8 ✅ | 10 | 9 | 1 |
| **Total** | **97** | **97 ✅** | **97 ✅** | **106** | **90** | **16** |

No row is 🟡 or 🔴: every practically demonstrable subtopic has at least one verified program, and the rest are 📘 theory.

## Module 0 — Prerequisites (theory, folded into Module 1)

| Topic | Subtopic | Program(s) | Status | Compiled | Tested |
|---|---|---|:---:|:---:|:---:|
| Prerequisites | Introduction to computers | *Theory (notes §1.0)* | 📘 | — | — |
| Prerequisites | Software and hardware | *Theory (notes §1.0)* | 📘 | — | — |
| Prerequisites | Programming languages | *Theory (notes §1.0)* | 📘 | — | — |
| Prerequisites | Algorithm and flowchart | *Theory (notes §1.0–1.1)* | 📘 | — | — |
| Prerequisites | Basics of logic building | *Theory; practised in every Module 2 logic program* | 📘 | — | — |
| Prerequisites | Introduction to compiler and execution of program | *Theory; compile commands in every module README* | 📘 | — | — |

## Module 1 — Computational Thinking and C Fundamentals

| Topic | Subtopic | Program(s) | Status | Compiled | Tested |
|---|---|---|:---:|:---:|:---:|
| 1.1 | Problem solving concepts | *Theory (notes §1.1)* | 📘 | — | — |
| 1.1 | Computational thinking basics | *Theory (notes §1.1)* | 📘 | — | — |
| 1.1 | Algorithms | [04_Simple_Programs/01_Sum_and_Average](module-wise/01-computational-thinking-and-c-fundamentals/Programs/04_Simple_Programs/01_Sum_and_Average.c)<br>*Theory; algorithm-to-code example:* | ✅ | ✅ | ✅ |
| 1.1 | Flowcharts | *Theory (diagrams in notes §1.1)* | 📘 | — | — |
| 1.1 | Pseudocode | *Theory (notes §1.1)* | 📘 | — | — |
| 1.2 | Overview and features of C language | [01_Basics/01_Hello_World](module-wise/01-computational-thinking-and-c-fundamentals/Programs/01_Basics/01_Hello_World.c) | ✅ | ✅ | ✅ |
| 1.2 | Structure of a C program | [01_Basics/02_Structure_of_a_C_Program](module-wise/01-computational-thinking-and-c-fundamentals/Programs/01_Basics/02_Structure_of_a_C_Program.c) | ✅ | ✅ | ✅ |
| 1.2 | Compilation and execution process | *Theory; compile and run steps in every module README* | 📘 | — | — |
| 1.2 | Tokens | *Theory; tokens appear in every program* | 📘 | — | — |
| 1.2 | Keywords | *Theory; keywords appear in every program* | 📘 | — | — |
| 1.2 | Identifiers | *Theory; naming rules in notes §1.2* | 📘 | — | — |
| 1.2 | Variables | [01_Basics/03_Variables_and_Constants](module-wise/01-computational-thinking-and-c-fundamentals/Programs/01_Basics/03_Variables_and_Constants.c) | ✅ | ✅ | ✅ |
| 1.2 | Constants | [01_Basics/03_Variables_and_Constants](module-wise/01-computational-thinking-and-c-fundamentals/Programs/01_Basics/03_Variables_and_Constants.c) | ✅ | ✅ | ✅ |
| 1.2 | Data types | [01_Basics/04_Data_Types](module-wise/01-computational-thinking-and-c-fundamentals/Programs/01_Basics/04_Data_Types.c) | ✅ | ✅ | ✅ ¹ |
| 1.2 | Operators | [02_Operators/01_Arithmetic](module-wise/01-computational-thinking-and-c-fundamentals/Programs/02_Operators/01_Arithmetic.c)<br>[02_Operators/02_Relational](module-wise/01-computational-thinking-and-c-fundamentals/Programs/02_Operators/02_Relational.c)<br>[02_Operators/03_Logical](module-wise/01-computational-thinking-and-c-fundamentals/Programs/02_Operators/03_Logical.c)<br>[02_Operators/04_Assignment_and_Increment](module-wise/01-computational-thinking-and-c-fundamentals/Programs/02_Operators/04_Assignment_and_Increment.c)<br>[02_Operators/05_Bitwise](module-wise/01-computational-thinking-and-c-fundamentals/Programs/02_Operators/05_Bitwise.c)<br>[02_Operators/06_Precedence](module-wise/01-computational-thinking-and-c-fundamentals/Programs/02_Operators/06_Precedence.c)<br>[02_Operators/07_Type_Conversion](module-wise/01-computational-thinking-and-c-fundamentals/Programs/02_Operators/07_Type_Conversion.c) | ✅ | ✅ | ✅ |
| 1.2 | Input-output functions | [03_Input_Output/01_printf_and_scanf](module-wise/01-computational-thinking-and-c-fundamentals/Programs/03_Input_Output/01_printf_and_scanf.c)<br>[03_Input_Output/02_Character_and_String_IO](module-wise/01-computational-thinking-and-c-fundamentals/Programs/03_Input_Output/02_Character_and_String_IO.c)<br>[04_Simple_Programs/01_Sum_and_Average](module-wise/01-computational-thinking-and-c-fundamentals/Programs/04_Simple_Programs/01_Sum_and_Average.c)<br>[04_Simple_Programs/02_Area_of_Circle](module-wise/01-computational-thinking-and-c-fundamentals/Programs/04_Simple_Programs/02_Area_of_Circle.c)<br>[04_Simple_Programs/03_Simple_and_Compound_Interest](module-wise/01-computational-thinking-and-c-fundamentals/Programs/04_Simple_Programs/03_Simple_and_Compound_Interest.c)<br>[04_Simple_Programs/04_Temperature_Conversion](module-wise/01-computational-thinking-and-c-fundamentals/Programs/04_Simple_Programs/04_Temperature_Conversion.c)<br>[04_Simple_Programs/05_Swap_Two_Numbers](module-wise/01-computational-thinking-and-c-fundamentals/Programs/04_Simple_Programs/05_Swap_Two_Numbers.c) | ✅ | ✅ | ✅ |
| Self-learning | Write-up on history and evolution of programming languages | *Theory (notes)* | 📘 | — | — |
| Self-learning | Non-formatted I/O: getchar(), putchar(), getch(), getche(), putch(), gets(), puts() | [03_Input_Output/02_Character_and_String_IO](module-wise/01-computational-thinking-and-c-fundamentals/Programs/03_Input_Output/02_Character_and_String_IO.c)<br>*getch/getche/putch (non-standard conio.h) and gets (removed in C11) are explained, not used* | ✅ | ✅ | ✅ |
| Self-learning | Formatted input and output: printf() | [03_Input_Output/01_printf_and_scanf](module-wise/01-computational-thinking-and-c-fundamentals/Programs/03_Input_Output/01_printf_and_scanf.c) | ✅ | ✅ | ✅ |

## Module 2 — Decision Making and Iterative Problem Solving

| Topic | Subtopic | Program(s) | Status | Compiled | Tested |
|---|---|---|:---:|:---:|:---:|
| 2.1 | if | [01_Conditions/01_If_and_If_Else](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/01_If_and_If_Else.c) | ✅ | ✅ | ✅ |
| 2.1 | if-else | [01_Conditions/01_If_and_If_Else](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/01_If_and_If_Else.c)<br>[01_Conditions/02_Even_or_Odd](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/02_Even_or_Odd.c)<br>[01_Conditions/04_Leap_Year](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/04_Leap_Year.c) | ✅ | ✅ | ✅ |
| 2.1 | nested if | [01_Conditions/03_Largest_of_Three](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/03_Largest_of_Three.c)<br>[01_Conditions/05_Grade](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/05_Grade.c) | ✅ | ✅ | ✅ |
| 2.1 | switch-case | [01_Conditions/06_Switch_Calculator](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/06_Switch_Calculator.c) | ✅ | ✅ | ✅ |
| 2.1 | Conditional operator ?: and goto 🔵 | [01_Conditions/07_Conditional_Operator_and_Goto](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/07_Conditional_Operator_and_Goto.c) | ✅ | ✅ | ✅ |
| 2.2 | Loop concepts (entry/exit control, counter and sentinel loops) 🔵 | [02_Loops/01_For_While_Do_While](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/01_For_While_Do_While.c)<br>[02_Loops/02_Sentinel_Loop](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/02_Sentinel_Loop.c) | ✅ | ✅ | ✅ |
| 2.2 | for | [02_Loops/01_For_While_Do_While](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/01_For_While_Do_While.c)<br>[02_Loops/03_Multiplication_Table](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/03_Multiplication_Table.c)<br>[02_Loops/04_Factorial](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/04_Factorial.c)<br>[02_Loops/05_Fibonacci](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/05_Fibonacci.c)<br>[02_Loops/06_Prime_Number](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/06_Prime_Number.c) | ✅ | ✅ | ✅ |
| 2.2 | while | [02_Loops/01_For_While_Do_While](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/01_For_While_Do_While.c)<br>[02_Loops/07_Reverse_Number](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/07_Reverse_Number.c)<br>[02_Loops/08_Palindrome_Number](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/08_Palindrome_Number.c)<br>[02_Loops/11_GCD_and_LCM](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/11_GCD_and_LCM.c) | ✅ | ✅ | ✅ |
| 2.2 | do-while | [02_Loops/01_For_While_Do_While](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/01_For_While_Do_While.c)<br>[02_Loops/09_Sum_of_Digits](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/09_Sum_of_Digits.c)<br>[03_Nested_Loops_and_Jumps/03_Menu_Driven_Calculator](module-wise/02-decision-making-and-iterative-problem-solving/Programs/03_Nested_Loops_and_Jumps/03_Menu_Driven_Calculator.c) | ✅ | ✅ | ✅ |
| 2.2 | nested loops | [03_Nested_Loops_and_Jumps/02_Primes_in_Range](module-wise/02-decision-making-and-iterative-problem-solving/Programs/03_Nested_Loops_and_Jumps/02_Primes_in_Range.c)<br>[04_Patterns/01_Star_Patterns](module-wise/02-decision-making-and-iterative-problem-solving/Programs/04_Patterns/01_Star_Patterns.c) | ✅ | ✅ | ✅ |
| 2.2 | jump statements | [03_Nested_Loops_and_Jumps/01_Break_and_Continue](module-wise/02-decision-making-and-iterative-problem-solving/Programs/03_Nested_Loops_and_Jumps/01_Break_and_Continue.c)<br>[01_Conditions/07_Conditional_Operator_and_Goto](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/07_Conditional_Operator_and_Goto.c) | ✅ | ✅ | ✅ |
| 2.2 | menu-driven programming | [03_Nested_Loops_and_Jumps/03_Menu_Driven_Calculator](module-wise/02-decision-making-and-iterative-problem-solving/Programs/03_Nested_Loops_and_Jumps/03_Menu_Driven_Calculator.c) | ✅ | ✅ | ✅ |
| 2.2 | problem solving using control structures | [01_Conditions/04_Leap_Year](module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_Conditions/04_Leap_Year.c)<br>[02_Loops/06_Prime_Number](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/06_Prime_Number.c)<br>[02_Loops/08_Palindrome_Number](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/08_Palindrome_Number.c)<br>[02_Loops/10_Armstrong_Number](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/10_Armstrong_Number.c)<br>[02_Loops/11_GCD_and_LCM](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/11_GCD_and_LCM.c) | ✅ | ✅ | ✅ |
| Self-learning: pattern programs | Star and square patterns | [04_Patterns/01_Star_Patterns](module-wise/02-decision-making-and-iterative-problem-solving/Programs/04_Patterns/01_Star_Patterns.c) | ✅ | ✅ | ✅ |
| Self-learning: pattern programs | Pyramids | [04_Patterns/02_Pyramid](module-wise/02-decision-making-and-iterative-problem-solving/Programs/04_Patterns/02_Pyramid.c) | ✅ | ✅ | ✅ |
| Self-learning: pattern programs | Upper triangular matrix, lower triangular matrix | [04_Patterns/03_Triangular_Matrix](module-wise/02-decision-making-and-iterative-problem-solving/Programs/04_Patterns/03_Triangular_Matrix.c) | ✅ | ✅ | ✅ |

## Module 3 — Arrays and Strings

| Topic | Subtopic | Program(s) | Status | Compiled | Tested |
|---|---|---|:---:|:---:|:---:|
| 3.1 | Definition | [01_Arrays/01_Array_Basics](module-wise/03-arrays-and-strings/Programs/01_Arrays/01_Array_Basics.c) | ✅ | ✅ | ✅ |
| 3.1 | Declaration | [01_Arrays/01_Array_Basics](module-wise/03-arrays-and-strings/Programs/01_Arrays/01_Array_Basics.c) | ✅ | ✅ | ✅ |
| 3.1 | Accessing array elements | [01_Arrays/01_Array_Basics](module-wise/03-arrays-and-strings/Programs/01_Arrays/01_Array_Basics.c)<br>[01_Arrays/02_Sum_and_Average](module-wise/03-arrays-and-strings/Programs/01_Arrays/02_Sum_and_Average.c) | ✅ | ✅ | ✅ |
| 3.1 | One-dimensional and two-dimensional arrays | [01_Arrays/01_Array_Basics](module-wise/03-arrays-and-strings/Programs/01_Arrays/01_Array_Basics.c)<br>[01_Arrays/02_Sum_and_Average](module-wise/03-arrays-and-strings/Programs/01_Arrays/02_Sum_and_Average.c)<br>[01_Arrays/03_Max_and_Min](module-wise/03-arrays-and-strings/Programs/01_Arrays/03_Max_and_Min.c)<br>[01_Arrays/04_Reverse_Array](module-wise/03-arrays-and-strings/Programs/01_Arrays/04_Reverse_Array.c)<br>[01_Arrays/05_Array_Counting](module-wise/03-arrays-and-strings/Programs/01_Arrays/05_Array_Counting.c)<br>[02_Matrices/01_Read_and_Print_Matrix](module-wise/03-arrays-and-strings/Programs/02_Matrices/01_Read_and_Print_Matrix.c) | ✅ | ✅ | ✅ |
| 3.1 | Matrix operations | [02_Matrices/02_Matrix_Addition_and_Subtraction](module-wise/03-arrays-and-strings/Programs/02_Matrices/02_Matrix_Addition_and_Subtraction.c)<br>[02_Matrices/03_Matrix_Transpose](module-wise/03-arrays-and-strings/Programs/02_Matrices/03_Matrix_Transpose.c)<br>[02_Matrices/04_Matrix_Multiplication](module-wise/03-arrays-and-strings/Programs/02_Matrices/04_Matrix_Multiplication.c) | ✅ | ✅ | ✅ |
| 3.1 | Array counting | [01_Arrays/05_Array_Counting](module-wise/03-arrays-and-strings/Programs/01_Arrays/05_Array_Counting.c) | ✅ | ✅ | ✅ |
| 3.2 | Declaration, initialization | [03_Strings/01_String_Basics](module-wise/03-arrays-and-strings/Programs/03_Strings/01_String_Basics.c) | ✅ | ✅ | ✅ |
| 3.2 | String operations | [03_Strings/03_Manual_String_Operations](module-wise/03-arrays-and-strings/Programs/03_Strings/03_Manual_String_Operations.c)<br>[03_Strings/04_String_Palindrome](module-wise/03-arrays-and-strings/Programs/03_Strings/04_String_Palindrome.c)<br>[03_Strings/05_Count_Vowels_and_Words](module-wise/03-arrays-and-strings/Programs/03_Strings/05_Count_Vowels_and_Words.c) | ✅ | ✅ | ✅ |
| 3.2 | Array of strings | [03_Strings/06_Array_of_Strings](module-wise/03-arrays-and-strings/Programs/03_Strings/06_Array_of_Strings.c) | ✅ | ✅ | ✅ |
| 3.2 | String manipulation functions in string.h | [03_Strings/02_String_Library_Functions](module-wise/03-arrays-and-strings/Programs/03_Strings/02_String_Library_Functions.c) | ✅ | ✅ | ✅ |
| Self-learning | Sorting an array | [04_Searching_and_Sorting/03_Bubble_Sort](module-wise/03-arrays-and-strings/Programs/04_Searching_and_Sorting/03_Bubble_Sort.c)<br>[04_Searching_and_Sorting/04_Selection_Sort](module-wise/03-arrays-and-strings/Programs/04_Searching_and_Sorting/04_Selection_Sort.c) | ✅ | ✅ | ✅ |
| Self-learning | Binary searching | [04_Searching_and_Sorting/02_Binary_Search](module-wise/03-arrays-and-strings/Programs/04_Searching_and_Sorting/02_Binary_Search.c)<br>[04_Searching_and_Sorting/01_Linear_Search](module-wise/03-arrays-and-strings/Programs/04_Searching_and_Sorting/01_Linear_Search.c) | ✅ | ✅ | ✅ |
| Self-learning | Declaration and initialization of a multidimensional array | [02_Matrices/05_Three_D_Array](module-wise/03-arrays-and-strings/Programs/02_Matrices/05_Three_D_Array.c) | ✅ | ✅ | ✅ |
| Self-learning | Arrays of strings: two-dimensional character array | [03_Strings/06_Array_of_Strings](module-wise/03-arrays-and-strings/Programs/03_Strings/06_Array_of_Strings.c) | ✅ | ✅ | ✅ |
| Self-learning | Passing arrays to functions | [M4 · 01_Functions/04_Passing_Array_to_Function](module-wise/04-modular-programming-with-functions/Programs/01_Functions/04_Passing_Array_to_Function.c) | ✅ | ✅ | ✅ |

## Module 4 — Modular Programming with Functions

| Topic | Subtopic | Program(s) | Status | Compiled | Tested |
|---|---|---|:---:|:---:|:---:|
| 4.1 | Need for functions and modular programming 🔵 | [01_Functions/01_Function_Basics](module-wise/04-modular-programming-with-functions/Programs/01_Functions/01_Function_Basics.c)<br>[01_Functions/02_Function_Categories](module-wise/04-modular-programming-with-functions/Programs/01_Functions/02_Function_Categories.c) | ✅ | ✅ | ✅ |
| 4.1 | Defining a function | [01_Functions/01_Function_Basics](module-wise/04-modular-programming-with-functions/Programs/01_Functions/01_Function_Basics.c) | ✅ | ✅ | ✅ |
| 4.1 | Accessing a function | [01_Functions/01_Function_Basics](module-wise/04-modular-programming-with-functions/Programs/01_Functions/01_Function_Basics.c)<br>[01_Functions/02_Function_Categories](module-wise/04-modular-programming-with-functions/Programs/01_Functions/02_Function_Categories.c) | ✅ | ✅ | ✅ |
| 4.1 | Passing arguments to a function | [01_Functions/02_Function_Categories](module-wise/04-modular-programming-with-functions/Programs/01_Functions/02_Function_Categories.c) | ✅ | ✅ | ✅ |
| 4.1 | Call by value | [01_Functions/03_Call_by_Value_and_Reference](module-wise/04-modular-programming-with-functions/Programs/01_Functions/03_Call_by_Value_and_Reference.c) | ✅ | ✅ | ✅ |
| 4.1 | Call by reference | [01_Functions/03_Call_by_Value_and_Reference](module-wise/04-modular-programming-with-functions/Programs/01_Functions/03_Call_by_Value_and_Reference.c) | ✅ | ✅ | ✅ |
| 4.1 | Recursion | [02_Recursion/01_Recursive_Factorial](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/01_Recursive_Factorial.c)<br>[02_Recursion/02_Recursive_Fibonacci](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/02_Recursive_Fibonacci.c)<br>[02_Recursion/03_Recursive_GCD](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/03_Recursive_GCD.c)<br>[02_Recursion/04_Product_of_Digits](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/04_Product_of_Digits.c)<br>[02_Recursion/05_Tower_of_Hanoi](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/05_Tower_of_Hanoi.c) | ✅ | ✅ | ✅ |
| 4.2 | Scope, visibility and lifetime (introduction) 🔵 | [03_Storage_Classes/01_Scope](module-wise/04-modular-programming-with-functions/Programs/03_Storage_Classes/01_Scope.c) | ✅ | ✅ | ✅ |
| 4.2 | auto | [03_Storage_Classes/02_Storage_Classes](module-wise/04-modular-programming-with-functions/Programs/03_Storage_Classes/02_Storage_Classes.c) | ✅ | ✅ | ✅ |
| 4.2 | static | [03_Storage_Classes/02_Storage_Classes](module-wise/04-modular-programming-with-functions/Programs/03_Storage_Classes/02_Storage_Classes.c) | ✅ | ✅ | ✅ |
| 4.2 | register | [03_Storage_Classes/02_Storage_Classes](module-wise/04-modular-programming-with-functions/Programs/03_Storage_Classes/02_Storage_Classes.c) | ✅ | ✅ | ✅ |
| 4.2 | extern | [03_Storage_Classes/02_Storage_Classes](module-wise/04-modular-programming-with-functions/Programs/03_Storage_Classes/02_Storage_Classes.c) | ✅ | ✅ | ✅ |
| Self-learning | Recursive solutions: Fibonacci | [02_Recursion/02_Recursive_Fibonacci](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/02_Recursive_Fibonacci.c) | ✅ | ✅ | ✅ |
| Self-learning | Recursive solutions: Tower of Hanoi | [02_Recursion/05_Tower_of_Hanoi](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/05_Tower_of_Hanoi.c) | ✅ | ✅ | ✅ |
| Self-learning | Comparison of recursion and iteration (mini presentation) | [02_Recursion/01_Recursive_Factorial](module-wise/04-modular-programming-with-functions/Programs/02_Recursion/01_Recursive_Factorial.c)<br>[M2 · 02_Loops/04_Factorial](module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_Loops/04_Factorial.c)<br>*compare the two factorial programs; the presentation itself is a theory task* | ✅ | ✅ | ✅ |
| Self-learning | Industry application: use of arrays/strings in data processing | [01_Functions/04_Passing_Array_to_Function](module-wise/04-modular-programming-with-functions/Programs/01_Functions/04_Passing_Array_to_Function.c) | ✅ | ✅ | ✅ |

## Module 5 — Pointers and Structure

| Topic | Subtopic | Program(s) | Status | Compiled | Tested |
|---|---|---|:---:|:---:|:---:|
| 5.1 | Basics | [01_Pointers/01_Pointer_Basics](module-wise/05-pointers-and-structure/Programs/01_Pointers/01_Pointer_Basics.c) | ✅ | ✅ | ✅ ¹ |
| 5.1 | Address operator (&) | [01_Pointers/01_Pointer_Basics](module-wise/05-pointers-and-structure/Programs/01_Pointers/01_Pointer_Basics.c) | ✅ | ✅ | ✅ ¹ |
| 5.1 | Declaring and initializing pointer variables | [01_Pointers/01_Pointer_Basics](module-wise/05-pointers-and-structure/Programs/01_Pointers/01_Pointer_Basics.c) | ✅ | ✅ | ✅ ¹ |
| 5.1 | Indirection operator and dereferencing | [01_Pointers/01_Pointer_Basics](module-wise/05-pointers-and-structure/Programs/01_Pointers/01_Pointer_Basics.c) | ✅ | ✅ | ✅ ¹ |
| 5.1 | Pointer expressions and pointer arithmetic | [01_Pointers/02_Pointer_Arithmetic](module-wise/05-pointers-and-structure/Programs/01_Pointers/02_Pointer_Arithmetic.c) | ✅ | ✅ | ✅ |
| 5.1 | Types of pointers | [01_Pointers/06_Types_of_Pointers](module-wise/05-pointers-and-structure/Programs/01_Pointers/06_Types_of_Pointers.c) | ✅ | ✅ | ✅ |
| 5.1 | Pointer to pointers | [01_Pointers/03_Pointer_to_Pointer](module-wise/05-pointers-and-structure/Programs/01_Pointers/03_Pointer_to_Pointer.c) | ✅ | ✅ | ✅ |
| 5.1 | Pointers and arrays | [01_Pointers/04_Pointers_and_Arrays](module-wise/05-pointers-and-structure/Programs/01_Pointers/04_Pointers_and_Arrays.c)<br>[01_Pointers/05_String_Using_Pointer](module-wise/05-pointers-and-structure/Programs/01_Pointers/05_String_Using_Pointer.c) | ✅ | ✅ | ✅ |
| 5.1 | Call by value vs call by address | [M4 · 01_Functions/03_Call_by_Value_and_Reference](module-wise/04-modular-programming-with-functions/Programs/01_Functions/03_Call_by_Value_and_Reference.c)<br>[01_Pointers/07_Pointers_and_Functions](module-wise/05-pointers-and-structure/Programs/01_Pointers/07_Pointers_and_Functions.c) | ✅ | ✅ | ✅ |
| 5.1 | malloc, calloc, realloc, free | [02_Dynamic_Memory/01_malloc_and_free](module-wise/05-pointers-and-structure/Programs/02_Dynamic_Memory/01_malloc_and_free.c)<br>[02_Dynamic_Memory/02_calloc_and_realloc](module-wise/05-pointers-and-structure/Programs/02_Dynamic_Memory/02_calloc_and_realloc.c) | ✅ | ✅ | ✅ |
| 5.2 | Declaring structures and structure variables | [03_Structures/01_Structure_Basics](module-wise/05-pointers-and-structure/Programs/03_Structures/01_Structure_Basics.c) | ✅ | ✅ | ✅ |
| 5.2 | Accessing the members of a structure | [03_Structures/01_Structure_Basics](module-wise/05-pointers-and-structure/Programs/03_Structures/01_Structure_Basics.c)<br>[03_Structures/02_Student_Records](module-wise/05-pointers-and-structure/Programs/03_Structures/02_Student_Records.c) | ✅ | ✅ | ✅ |
| 5.2 | Initialization of structures | [03_Structures/01_Structure_Basics](module-wise/05-pointers-and-structure/Programs/03_Structures/01_Structure_Basics.c) | ✅ | ✅ | ✅ |
| 5.2 | typedef | [03_Structures/05_Typedef_and_Enum](module-wise/05-pointers-and-structure/Programs/03_Structures/05_Typedef_and_Enum.c) | ✅ | ✅ | ✅ |
| 5.2 | Nested structures | [03_Structures/04_Nested_Structure](module-wise/05-pointers-and-structure/Programs/03_Structures/04_Nested_Structure.c) | ✅ | ✅ | ✅ |
| 5.2 | Arrays of structures | [03_Structures/02_Student_Records](module-wise/05-pointers-and-structure/Programs/03_Structures/02_Student_Records.c)<br>[03_Structures/03_Product_Bill](module-wise/05-pointers-and-structure/Programs/03_Structures/03_Product_Bill.c) | ✅ | ✅ | ✅ |
| Self-learning | Call by address using pointers | [01_Pointers/07_Pointers_and_Functions](module-wise/05-pointers-and-structure/Programs/01_Pointers/07_Pointers_and_Functions.c)<br>[M4 · 01_Functions/03_Call_by_Value_and_Reference](module-wise/04-modular-programming-with-functions/Programs/01_Functions/03_Call_by_Value_and_Reference.c) | ✅ | ✅ | ✅ |
| Self-learning | Returning more than one value from a function | [01_Pointers/07_Pointers_and_Functions](module-wise/05-pointers-and-structure/Programs/01_Pointers/07_Pointers_and_Functions.c) | ✅ | ✅ | ✅ |
| Self-learning | Returning pointer from a function | [01_Pointers/07_Pointers_and_Functions](module-wise/05-pointers-and-structure/Programs/01_Pointers/07_Pointers_and_Functions.c) | ✅ | ✅ | ✅ |
| Self-learning | Structures and pointers | [03_Structures/06_Structure_Pointer_and_Function](module-wise/05-pointers-and-structure/Programs/03_Structures/06_Structure_Pointer_and_Function.c) | ✅ | ✅ | ✅ |
| Self-learning | Passing structure to function | [03_Structures/06_Structure_Pointer_and_Function](module-wise/05-pointers-and-structure/Programs/03_Structures/06_Structure_Pointer_and_Function.c) | ✅ | ✅ | ✅ |
| Self-learning | Structure versus union | [03_Structures/07_Union](module-wise/05-pointers-and-structure/Programs/03_Structures/07_Union.c) | ✅ | ✅ | ✅ ¹ |
| Self-learning | Enumeration types | [03_Structures/05_Typedef_and_Enum](module-wise/05-pointers-and-structure/Programs/03_Structures/05_Typedef_and_Enum.c) | ✅ | ✅ | ✅ |
| Self-learning | Processing binary files | [M6 · 02_Random_Access_and_Binary/02_Binary_File](module-wise/06-file-handling/Programs/02_Random_Access_and_Binary/02_Binary_File.c) | ✅ | ✅ | ✅ |

## Module 6 — File Handling

| Topic | Subtopic | Program(s) | Status | Compiled | Tested |
|---|---|---|:---:|:---:|:---:|
| 6.1 | Files, streams and the FILE pointer 🔵 | [01_Text_Files/01_Write_and_Read_File](module-wise/06-file-handling/Programs/01_Text_Files/01_Write_and_Read_File.c) | ✅ | ✅ | ✅ |
| 6.1 | Opening a .txt file using fopen() | [01_Text_Files/01_Write_and_Read_File](module-wise/06-file-handling/Programs/01_Text_Files/01_Write_and_Read_File.c) | ✅ | ✅ | ✅ |
| 6.1 | Writing using fprintf() | [01_Text_Files/01_Write_and_Read_File](module-wise/06-file-handling/Programs/01_Text_Files/01_Write_and_Read_File.c) | ✅ | ✅ | ✅ |
| 6.1 | Reading using fscanf() | [01_Text_Files/01_Write_and_Read_File](module-wise/06-file-handling/Programs/01_Text_Files/01_Write_and_Read_File.c) | ✅ | ✅ | ✅ |
| 6.1 | Closing using fclose() | [01_Text_Files/01_Write_and_Read_File](module-wise/06-file-handling/Programs/01_Text_Files/01_Write_and_Read_File.c) | ✅ | ✅ | ✅ |
| 6.1 | Error handling and end of file 🔵 | [01_Text_Files/05_Error_Handling_and_EOF](module-wise/06-file-handling/Programs/01_Text_Files/05_Error_Handling_and_EOF.c) | ✅ | ✅ | ✅ ¹ |
| Self-learning | Purpose of file handling in C | *Theory (notes §6.1)* | 📘 | — | — |
| Self-learning | Difference between text files and binary files | [02_Random_Access_and_Binary/03_Text_vs_Binary](module-wise/06-file-handling/Programs/02_Random_Access_and_Binary/03_Text_vs_Binary.c) | ✅ | ✅ | ✅ ¹ |
| Self-learning | File modes | [01_Text_Files/02_Append_Mode](module-wise/06-file-handling/Programs/01_Text_Files/02_Append_Mode.c) | ✅ | ✅ | ✅ |
| Self-learning | Other file functions (getc/putc, getw/putw, random access) 🔵 | [01_Text_Files/03_Line_and_Character_IO](module-wise/06-file-handling/Programs/01_Text_Files/03_Line_and_Character_IO.c)<br>[01_Text_Files/04_Copy_File](module-wise/06-file-handling/Programs/01_Text_Files/04_Copy_File.c)<br>[02_Random_Access_and_Binary/01_Random_Access](module-wise/06-file-handling/Programs/02_Random_Access_and_Binary/01_Random_Access.c)<br>*fgetc/fputc are the function forms of getc/putc; getw/putw are not standard C, so fwrite/fread are used instead* | ✅ | ✅ | ✅ |

## 🧑‍🎓 My Learning Progress

Separate from the implementation status above. Tick these myself as I go.

- [ ] Module 1 — Computational Thinking and C Fundamentals: I can write its programs without looking
- [ ] Module 2 — Decision Making and Iterative Problem Solving: I can write its programs without looking
- [ ] Module 3 — Arrays and Strings: I can write its programs without looking
- [ ] Module 4 — Modular Programming with Functions: I can write its programs without looking
- [ ] Module 5 — Pointers and Structure: I can write its programs without looking
- [ ] Module 6 — File Handling: I can write its programs without looking

---

[⬅ Back to the main README](README.md)
