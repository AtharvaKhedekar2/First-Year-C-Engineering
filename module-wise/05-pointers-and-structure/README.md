# Module 05 — Pointers and Structure

> Working with memory addresses (pointers, pointer arithmetic, dynamic memory) and grouping related data (structures, unions, enums).

**16 programs** in 3 folders · one program per concept · work through the folders in order

## 📘 Conceptual Notes

- [Open the Module 5 conceptual notes](<Module 5 — Pointers and Structure — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## ⭐ Key Rules Shown in This Module

- `&x` is an address, `*p` is the value at that address
- `p + 1` moves one element, not one byte
- Check every `malloc`/`calloc`/`realloc` for NULL and `free` what you allocate
- `p->m` is `(*p).m`

## 💻 Programs

Each file starts with a one-line title and ends with a sample input and output.

### 01 · Pointers

*Syllabus: 5.1 Pointer basics · arithmetic · types · pointer to pointer · arrays · functions*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Pointer Basics](Programs/01_Pointers/01_Pointer_Basics.c) | Declare, &, *, change a value through a pointer |
| 02 | [Pointer Arithmetic](Programs/01_Pointers/02_Pointer_Arithmetic.c) | p++, p + n, q − p |
| 03 | [Pointer to Pointer](Programs/01_Pointers/03_Pointer_to_Pointer.c) | int **pp |
| 04 | [Pointers and Arrays](Programs/01_Pointers/04_Pointers_and_Arrays.c) | a[i] is *(a + i) |
| 05 | [String Using Pointer](Programs/01_Pointers/05_String_Using_Pointer.c) | Walk a string with a pointer · 🧪 Exp. 18 |
| 06 | [Types of Pointers](Programs/01_Pointers/06_Types_of_Pointers.c) | NULL, void and function pointers |
| 07 | [Pointers and Functions](Programs/01_Pointers/07_Pointers_and_Functions.c) | Return two results; return a pointer |

- [ ] I can write the programs in this folder without looking

### 02 · Dynamic Memory

*Syllabus: 5.1 malloc · calloc · realloc · free*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [malloc() and free()](Programs/02_Dynamic_Memory/01_malloc_and_free.c) | Dynamic array with NULL check and free |
| 02 | [calloc() and realloc()](Programs/02_Dynamic_Memory/02_calloc_and_realloc.c) | Zero-filled memory; safe resize |

- [ ] I can write the programs in this folder without looking

### 03 · Structures

*Syllabus: 5.2 Structures · typedef · nested · arrays of structures · Self-learning: unions, enum*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Structure Basics](Programs/03_Structures/01_Structure_Basics.c) | Define, initialize, access with . |
| 02 | [Student Records](Programs/03_Structures/02_Student_Records.c) | Array of structures; find the topper |
| 03 | [Product Bill](Programs/03_Structures/03_Product_Bill.c) | Structure array with totals · 🧪 Exp. 16 |
| 04 | [Nested Structure](Programs/03_Structures/04_Nested_Structure.c) | A structure inside a structure · 🧪 Exp. 17 |
| 05 | [Typedef and Enum](Programs/03_Structures/05_Typedef_and_Enum.c) | typedef names and enum constants |
| 06 | [Structure Pointer and Function](Programs/03_Structures/06_Structure_Pointer_and_Function.c) | -> operator; pass by value and by address |
| 07 | [Union](Programs/03_Structures/07_Union.c) | Union vs structure size; shared memory |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Self-learning: processing binary files → needs file handling, so it is in [Module 6 · Binary File](../06-file-handling/Programs/02_Random_Access_and_Binary/02_Binary_File.c)

## 🧪 Related Lab Experiments

- Experiment 16 · Product details in a structure, total amount → [Product Bill](Programs/03_Structures/03_Product_Bill.c)
- Experiment 17 · Nested structure → [Nested Structure](Programs/03_Structures/04_Nested_Structure.c)
- Experiment 18 · Print a string using a pointer → [String Using Pointer](Programs/01_Pointers/05_String_Using_Pointer.c)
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
