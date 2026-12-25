# Module 03 — Arrays and Strings

> Storing many values under one name: 1-D and 2-D arrays, matrices, strings, string.h functions, searching and sorting.

**38 programs** · 🟢 11 basic · 🟡 16 application · 🔴 11 logic

## 📘 Conceptual Notes

- [Open the Module 3 conceptual notes](<Module 3 — Arrays and Strings — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## 🧭 Recommended Learning Sequence

Read the matching notes section, then work through the folders in order. Inside each folder the programs go from 🟢 basic to 🔴 logic.

1. 01 · One Dimensional Arrays
2. 02 · Array Counting
3. 03 · Two Dimensional Arrays
4. 04 · Matrix Operations
5. 05 · String Basics
6. 06 · String Operations
7. 07 · String Library Functions
8. 08 · Array of Strings
9. 09 · Searching and Sorting

## ⭐ Key Rules Shown in This Module

- Indexes run from 0 to size − 1; C does not check the bounds
- A string is a `char` array ending in `'\0'`
- Use `strcpy`/`strcmp`, never `=`/`==`, for strings
- Binary search needs a sorted array

## 💻 Programs

Levels: 🟢 Basic = one concept on its own · 🟡 Application = the concept used on a small problem · 🔴 Logic = an important algorithm

### 01 · One Dimensional Arrays

*Syllabus: 3.1 Definition · Declaration · Accessing elements · 1-D arrays*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Declaring and Initializing an Array](Programs/01_One_Dimensional_Arrays/01_Initializing_an_Array.c) | One name for many values of the same type | 🟢 Basic |
| 02 | [Accessing Array Elements](Programs/01_One_Dimensional_Arrays/02_Accessing_Array_Elements.c) | Reading and changing an element through its index | 🟢 Basic |
| 03 | [Read and Display an Array](Programs/01_One_Dimensional_Arrays/03_Read_and_Display_Array.c) | A for loop visits every index from 0 to size - 1 | 🟢 Basic |
| 04 | [Sum and Average of Array Elements](Programs/01_One_Dimensional_Arrays/04_Sum_and_Average.c) | Reading n values (n checked against the array size) | 🟡 Application |
| 05 | [Maximum and Minimum Element](Programs/01_One_Dimensional_Arrays/05_Maximum_and_Minimum.c) | Start with the first element, then compare with the rest | 🟡 Application |
| 06 | [Reverse an Array](Programs/01_One_Dimensional_Arrays/06_Reverse_an_Array.c) | Swapping elements from both ends towards the middle | 🔴 Logic |

- [ ] I can write the programs in this folder without looking

### 02 · Array Counting

*Syllabus: 3.1 Array counting*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Count Even and Odd Elements](Programs/02_Array_Counting/01_Count_Even_and_Odd.c) | Counting array elements that satisfy a condition | 🟡 Application |
| 02 | [Count Positive, Negative and Zero Elements](Programs/02_Array_Counting/02_Count_Positive_Negative_and_Zero.c) | One loop, several counters, else-if ladder | 🟡 Application |
| 03 | [Count Occurrences of a Value](Programs/02_Array_Counting/03_Count_Occurrences.c) | Frequency counting in an array | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 03 · Two Dimensional Arrays

*Syllabus: 3.1 2-D arrays · Self-learning: multidimensional arrays*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Read and Display a 2-D Array](Programs/03_Two_Dimensional_Arrays/01_Read_and_Display_Matrix.c) | Rows x columns, accessed with two indexes [i][j] | 🟢 Basic |
| 02 | [Row and Column Sums of a Matrix](Programs/03_Two_Dimensional_Arrays/02_Row_and_Column_Sums.c) | Traversing a 2-D array row-wise and column-wise | 🟡 Application |
| 03 | [Multidimensional (3-D) Array](Programs/03_Two_Dimensional_Arrays/03_Multidimensional_Array.c) | Declaration and initialization of a 3-D array | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 04 · Matrix Operations

*Syllabus: 3.1 Matrix operations*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Matrix Addition](Programs/04_Matrix_Operations/01_Matrix_Addition.c) | C[i][j] = A[i][j] + B[i][j]  (both matrices of the same order) | 🟡 Application |
| 02 | [Matrix Subtraction](Programs/04_Matrix_Operations/02_Matrix_Subtraction.c) | C[i][j] = A[i][j] - B[i][j]  (both matrices of the same order) | 🟡 Application |
| 03 | [Transpose of a Matrix](Programs/04_Matrix_Operations/03_Matrix_Transpose.c) | Rows become columns: T[j][i] = A[i][j] | 🟡 Application |
| 04 | [Matrix Multiplication](Programs/04_Matrix_Operations/04_Matrix_Multiplication.c) | Triple nested loop; columns of A must equal rows of B | 🔴 Logic |
| 05 | [Sum of Diagonal Elements](Programs/04_Matrix_Operations/05_Sum_of_Diagonal_Elements.c) | Main diagonal has i == j; secondary diagonal has i + j == n - 1 | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 05 · String Basics

*Syllabus: 3.2 Declaration, initialization*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Declaring and Initializing Strings](Programs/05_String_Basics/01_String_Declaration_and_Initialization.c) | A string is a char array ending with the null character '\0' | 🟢 Basic |
| 02 | [Reading and Displaying Strings](Programs/05_String_Basics/02_Read_and_Display_String.c) | scanf("%s") stops at a space; fgets() reads the whole line | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 06 · String Operations

*Syllabus: 3.2 String operations (written by hand)*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [String Length (without strlen)](Programs/06_String_Operations/01_String_Length.c) | Count characters until '\0' is reached | 🟡 Application |
| 02 | [String Copy (without strcpy)](Programs/06_String_Operations/02_String_Copy.c) | Copy character by character, then add '\0' | 🟡 Application |
| 03 | [String Concatenation (without strcat)](Programs/06_String_Operations/03_String_Concatenation.c) | Find the end of the first string, then copy the second there | 🟡 Application |
| 04 | [String Comparison (without strcmp)](Programs/06_String_Operations/04_String_Comparison.c) | Compare character codes until they differ or the string ends | 🟡 Application |
| 05 | [Reverse a String](Programs/06_String_Operations/05_String_Reverse.c) | Swap characters from both ends towards the middle | 🔴 Logic |
| 06 | [String Palindrome](Programs/06_String_Operations/06_String_Palindrome.c) | Compare the first and last characters, moving inward | 🔴 Logic |
| 07 | [Count Vowels and Consonants](Programs/06_String_Operations/07_Count_Vowels_and_Consonants.c) | Classifying each character of a line | 🟡 Application |
| 08 | [Count Words in a Sentence](Programs/06_String_Operations/08_Count_Words.c) | A new word starts where a non-space follows a space | 🔴 Logic |
| 09 | [Convert a String to Uppercase](Programs/06_String_Operations/09_Convert_to_Uppercase.c) | Arithmetic on characters ('a' - 'A' is the same for every letter) | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 07 · String Library Functions

*Syllabus: 3.2 String functions in string.h*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [strlen() and strcpy()](Programs/07_String_Library_Functions/01_strlen_and_strcpy.c) | Length and copy functions from <string.h> | 🟢 Basic |
| 02 | [strcat() and strcmp()](Programs/07_String_Library_Functions/02_strcat_and_strcmp.c) | Joining and comparing strings with <string.h> | 🟢 Basic |
| 03 | [Other String Functions](Programs/07_String_Library_Functions/03_Other_String_Functions.c) | strncpy(), strncmp(), strchr() and strstr() | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 08 · Array of Strings

*Syllabus: 3.2 Array of strings · Self-learning: 2-D character arrays*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Array of Strings](Programs/08_Array_of_Strings/01_Array_of_Strings.c) | A 2-D char array: each row holds one string | 🟢 Basic |
| 02 | [Sort Names Alphabetically](Programs/08_Array_of_Strings/02_Sort_Names_Alphabetically.c) | Bubble sort on strings with strcmp() and strcpy() | 🔴 Logic |

- [ ] I can write the programs in this folder without looking

### 09 · Searching and Sorting

*Syllabus: Self-learning: sorting an array, binary searching*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Linear Search](Programs/09_Searching_and_Sorting/01_Linear_Search.c) | Check every element one by one until the key is found | 🔴 Logic |
| 02 | [Binary Search](Programs/09_Searching_and_Sorting/02_Binary_Search.c) | Halve a SORTED array at every step (Lab Experiment 11) | 🔴 Logic |
| 03 | [Bubble Sort](Programs/09_Searching_and_Sorting/03_Bubble_Sort.c) | Swap neighbours that are out of order (Lab Experiment 10) | 🔴 Logic |
| 04 | [Selection Sort](Programs/09_Searching_and_Sorting/04_Selection_Sort.c) | Select the smallest remaining element and put it in place | 🔴 Logic |
| 05 | [Insertion Sort](Programs/09_Searching_and_Sorting/05_Insertion_Sort.c) | Insert each element into the sorted part on its left | 🔴 Logic |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Self-learning: passing arrays to functions → needs functions, so it is in [Module 4 · 04_Passing_Arrays_and_Strings](../04-modular-programming-with-functions/Programs/04_Passing_Arrays_and_Strings/)

## 🧪 Related Lab Experiments

- [Experiment 08](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_08.c) · All string operations
- [Experiment 09](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_09.c) · Matrix multiplication and transpose
- [Experiment 10](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_10.c) · Bubble sort
- [Experiment 11](../../asssignments-&-experiments/experiments/C-Lab-Experiments-1-to-11/Experiment_11.c) · Binary search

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
