# Module 05 — Pointers and Structure

> Working with memory addresses (pointers, pointer arithmetic, dynamic memory) and grouping related data (structures, unions, enums).

**31 programs** · 🟢 14 basic · 🟡 17 application · 🔴 0 logic

## 📘 Conceptual Notes

- [Open the Module 5 conceptual notes](<Module 5 — Pointers and Structure — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## 🧭 Recommended Learning Sequence

Read the matching notes section, then work through the folders in order. Inside each folder the programs go from 🟢 basic to 🔴 logic.

1. 01 · Pointer Basics
2. 02 · Types of Pointers
3. 03 · Pointer Arithmetic
4. 04 · Pointer to Pointer
5. 05 · Pointers and Arrays
6. 06 · Pointers and Functions
7. 07 · Dynamic Memory Allocation
8. 08 · Structures
9. 09 · Arrays and Structures
10. 10 · Structures Pointers and Functions
11. 11 · Unions and Enumerations

## ⭐ Key Rules Shown in This Module

- `&x` is an address, `*p` is the value at that address
- `p + 1` moves one element, not one byte
- Check every `malloc`/`calloc`/`realloc` for NULL and `free` what you allocate
- `p->m` is `(*p).m`

## 💻 Programs

Levels: 🟢 Basic = one concept on its own · 🟡 Application = the concept used on a small problem · 🔴 Logic = an important algorithm

### 01 · Pointer Basics

*Syllabus: 5.1 Basics · Address operator · Declaring, initializing, dereferencing*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [The Address Operator &](Programs/01_Pointer_Basics/01_Address_Operator.c) | Every variable lives at a memory address | 🟢 Basic |
| 02 | [Pointer Declaration, Initialization and Dereferencing](Programs/01_Pointer_Basics/02_Pointer_Declaration_and_Dereferencing.c) | int *p = &a;  p holds the address, *p gives the value there | 🟢 Basic |
| 03 | [Changing a Variable Through a Pointer](Programs/01_Pointer_Basics/03_Modify_Value_Using_Pointer.c) | Writing to *p changes the variable that p points to | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 02 · Types of Pointers

*Syllabus: 5.1 Types of pointers*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [NULL Pointer](Programs/02_Types_of_Pointers/01_Null_Pointer.c) | A pointer that deliberately points nowhere | 🟢 Basic |
| 02 | [void (Generic) Pointer](Programs/02_Types_of_Pointers/02_Void_Pointer.c) | void * can hold the address of any type, but must be cast to use | 🟢 Basic |
| 03 | [Pointer to a Function](Programs/02_Types_of_Pointers/03_Pointer_to_Function.c) | A function's name is its address; it can be stored and called | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 03 · Pointer Arithmetic

*Syllabus: 5.1 Pointer expressions and pointer arithmetic*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Pointer Increment and Scale Factor](Programs/03_Pointer_Arithmetic/01_Pointer_Increment_and_Scale_Factor.c) | p + 1 moves forward by sizeof(*p) bytes, i.e. one element | 🟢 Basic |
| 02 | [Pointer Expressions](Programs/03_Pointer_Arithmetic/02_Pointer_Expressions.c) | Subtracting and comparing pointers into the same array | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 04 · Pointer to Pointer

*Syllabus: 5.1 Pointer to pointers*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Pointer to Pointer (Chain of Pointers)](Programs/04_Pointer_to_Pointer/01_Pointer_to_Pointer.c) | int **pp stores the address of a pointer | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 05 · Pointers and Arrays

*Syllabus: 5.1 Pointers and arrays*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Accessing an Array Through a Pointer](Programs/05_Pointers_and_Arrays/01_Array_Using_Pointer.c) | *(p + i) is the element a[i] | 🟢 Basic |
| 02 | [Array Name vs Pointer](Programs/05_Pointers_and_Arrays/02_Array_Name_and_Pointer.c) | a[i] == *(a + i), but an array is NOT a pointer variable | 🟡 Application |
| 03 | [Print a String Using a Pointer (Lab Experiment 18)](Programs/05_Pointers_and_Arrays/03_Print_String_Using_Pointer.c) | Move a char pointer along the string until '\0' | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 06 · Pointers and Functions

*Syllabus: 5.1 Call by value vs call by address · Self-learning: returning multiple values, returning a pointer*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Call by Value vs Call by Address](Programs/06_Pointers_and_Functions/01_Call_by_Value_vs_Address.c) | A copy cannot change the caller's variable; an address can | 🟡 Application |
| 02 | [Returning More Than One Value](Programs/06_Pointers_and_Functions/02_Return_Multiple_Values.c) | return gives one value; pointer parameters can carry back more | 🟡 Application |
| 03 | [Function Returning a Pointer](Programs/06_Pointers_and_Functions/03_Returning_a_Pointer.c) | Return the address of something that still exists after return | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 07 · Dynamic Memory Allocation

*Syllabus: 5.1 malloc, calloc, realloc, free*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [malloc() and free()](Programs/07_Dynamic_Memory_Allocation/01_malloc.c) | Allocate memory at run time when the size is known only then | 🟡 Application |
| 02 | [calloc()](Programs/07_Dynamic_Memory_Allocation/02_calloc.c) | Allocate memory for n elements and set every byte to 0 | 🟡 Application |
| 03 | [realloc()](Programs/07_Dynamic_Memory_Allocation/03_realloc.c) | Grow (or shrink) a block; old values are kept | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 08 · Structures

*Syllabus: 5.2 Declaring · Accessing members · Initialization · typedef · Nested structures*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Declaring a Structure and Accessing Members](Programs/08_Structures/01_Structure_Declaration_and_Access.c) | struct groups related data of different types; use the dot operator | 🟢 Basic |
| 02 | [Initializing and Copying Structures](Programs/08_Structures/02_Structure_Initialization.c) | Brace initialization; = copies all members; == is not allowed | 🟢 Basic |
| 03 | [Student Record](Programs/08_Structures/03_Student_Record.c) | Reading structure members with scanf | 🟡 Application |
| 04 | [Product Bill (Lab Experiment 16)](Programs/08_Structures/04_Product_Bill.c) | Store product details in a structure and compute the total | 🟡 Application |
| 05 | [typedef](Programs/08_Structures/05_Typedef.c) | Give an existing type a new, shorter name | 🟢 Basic |
| 06 | [Nested Structure (Lab Experiments 17 and 19)](Programs/08_Structures/06_Nested_Structure.c) | A structure member that is itself a structure | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 09 · Arrays and Structures

*Syllabus: 5.2 Arrays of structures*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Array of Structures (5 Students)](Programs/09_Arrays_and_Structures/01_Array_of_Structures.c) | s[i].member - one structure per array element | 🟡 Application |
| 02 | [Array Within a Structure](Programs/09_Arrays_and_Structures/02_Array_Within_Structure.c) | A member can be an array: s.marks[i] | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 10 · Structures Pointers and Functions

*Syllabus: Self-learning: structures and pointers · passing structures to functions*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Pointer to a Structure](Programs/10_Structures_Pointers_and_Functions/01_Pointer_to_Structure.c) | p->member is a short form of (*p).member | 🟡 Application |
| 02 | [Passing a Structure to a Function](Programs/10_Structures_Pointers_and_Functions/02_Pass_Structure_to_Function.c) | By value (a copy, read-only use) vs by address (can modify) | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 11 · Unions and Enumerations

*Syllabus: Self-learning: structure vs union · enumeration types*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Union](Programs/11_Unions_and_Enumerations/01_Union_Basics.c) | All members share the same memory; only one is valid at a time | 🟢 Basic |
| 02 | [Structure vs Union (Size)](Programs/11_Unions_and_Enumerations/02_Structure_vs_Union_Size.c) | struct = space for every member; union = space for the largest | 🟢 Basic |
| 03 | [Enumeration (enum)](Programs/11_Unions_and_Enumerations/03_Enumeration.c) | Named integer constants that make code readable | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Self-learning: processing binary files → needs file handling, so it is in [Module 6 · 07_Binary_Files](../06-file-handling/Programs/07_Binary_Files/)

## 🧪 Related Lab Experiments

- Experiment 16 · Product details in a structure, total amount → `08_Structures/04_Product_Bill.c`
- Experiment 17 · Nested structure → `08_Structures/06_Nested_Structure.c`
- Experiment 18 · Print a string using a pointer → `05_Pointers_and_Arrays/03_Print_String_Using_Pointer.c`
- Experiment 19 · Nested structure (listed twice in the manual) → same as 17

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
