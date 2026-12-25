# Module 03 — Arrays and Strings

> Storing many values under one name: 1-D and 2-D arrays, matrices, strings, string.h functions, searching and sorting.

**20 programs** in 4 folders · one program per concept · work through the folders in order

## 📘 Conceptual Notes

- [Open the Module 3 conceptual notes](<Module 3 — Arrays and Strings — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## ⭐ Key Rules Shown in This Module

- Indexes run from 0 to size − 1; C does not check the bounds
- A string is a `char` array ending in `'\0'`
- Use `strcpy`/`strcmp`, never `=`/`==`, for strings
- Binary search needs a sorted array

## 💻 Programs

Each file starts with a one-line title and ends with a sample input and output.

### 01 · Arrays

*Syllabus: 3.1 Definition · declaration · access · 1-D arrays · array counting*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Array Basics](Programs/01_Arrays/01_Array_Basics.c) | Declare, initialize, access, traverse |
| 02 | [Sum and Average](Programs/01_Arrays/02_Sum_and_Average.c) | Read an array and process it |
| 03 | [Max and Min](Programs/01_Arrays/03_Max_and_Min.c) | Largest and smallest element |
| 04 | [Reverse Array](Programs/01_Arrays/04_Reverse_Array.c) | Swap from both ends |
| 05 | [Array Counting](Programs/01_Arrays/05_Array_Counting.c) | Count even, odd, positive, negative |

- [ ] I can write the programs in this folder without looking

### 02 · Matrices

*Syllabus: 3.1 Two-dimensional arrays · matrix operations · Self-learning: multidimensional arrays*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Read and Print Matrix](Programs/02_Matrices/01_Read_and_Print_Matrix.c) | Nested loops over rows and columns |
| 02 | [Matrix Addition and Subtraction](Programs/02_Matrices/02_Matrix_Addition_and_Subtraction.c) | Element-by-element operations |
| 03 | [Matrix Transpose](Programs/02_Matrices/03_Matrix_Transpose.c) | Rows become columns · 🧪 Exp. 9 |
| 04 | [Matrix Multiplication](Programs/02_Matrices/04_Matrix_Multiplication.c) | Row × column with three loops · 🧪 Exp. 9 |
| 05 | [3-D Array](Programs/02_Matrices/05_Three_D_Array.c) | Declaring and printing a 3-D array |

- [ ] I can write the programs in this folder without looking

### 03 · Strings

*Syllabus: 3.2 Strings · string operations · string.h · array of strings*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [String Basics](Programs/03_Strings/01_String_Basics.c) | char array, '\0', strlen vs sizeof, safe %19s |
| 02 | [String Library Functions](Programs/03_Strings/02_String_Library_Functions.c) | strlen, strcpy, strcat, strcmp · 🧪 Exp. 8 |
| 03 | [Manual String Operations](Programs/03_Strings/03_Manual_String_Operations.c) | Length, copy, reverse, uppercase without string.h · 🧪 Exp. 8 |
| 04 | [String Palindrome](Programs/03_Strings/04_String_Palindrome.c) | Compare characters from both ends |
| 05 | [Count Vowels and Words](Programs/03_Strings/05_Count_Vowels_and_Words.c) | Character tests with ctype.h |
| 06 | [Array of Strings](Programs/03_Strings/06_Array_of_Strings.c) | 2-D char array; sort names |

- [ ] I can write the programs in this folder without looking

### 04 · Searching and Sorting

*Syllabus: Self-learning: sorting · binary searching*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Linear Search](Programs/04_Searching_and_Sorting/01_Linear_Search.c) | Check every element |
| 02 | [Binary Search](Programs/04_Searching_and_Sorting/02_Binary_Search.c) | Halve a sorted array each step · 🧪 Exp. 11 |
| 03 | [Bubble Sort](Programs/04_Searching_and_Sorting/03_Bubble_Sort.c) | Swap neighbours that are out of order · 🧪 Exp. 10 |
| 04 | [Selection Sort](Programs/04_Searching_and_Sorting/04_Selection_Sort.c) | Select the smallest, place it |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Self-learning: passing arrays to functions → needs functions, so it is in [Module 4 · Passing an Array to a Function](../04-modular-programming-with-functions/Programs/01_Functions/04_Passing_Array_to_Function.c)

## 🧪 Related Lab Experiments

- [Experiment 08](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_08.c) · All string operations → [String Library Functions](Programs/03_Strings/02_String_Library_Functions.c) and [Manual String Operations](Programs/03_Strings/03_Manual_String_Operations.c)
- [Experiment 09](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_09.c) · Matrix multiplication and transpose → [Matrix Transpose](Programs/02_Matrices/03_Matrix_Transpose.c) and [Matrix Multiplication](Programs/02_Matrices/04_Matrix_Multiplication.c)
- [Experiment 10](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_10.c) · Bubble sort → [Bubble Sort](Programs/04_Searching_and_Sorting/03_Bubble_Sort.c)
- [Experiment 11](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_11.c) · Binary search → [Binary Search](Programs/04_Searching_and_Sorting/02_Binary_Search.c)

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
