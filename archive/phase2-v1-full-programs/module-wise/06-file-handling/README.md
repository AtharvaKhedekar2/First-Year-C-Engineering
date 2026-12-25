# Module 06 — File Handling

> Keeping data after the program ends: opening, writing, reading and closing files, handling errors, file modes, random access and binary files.

**15 programs** · 🟢 8 basic · 🟡 5 application · 🔴 2 logic

## 📘 Conceptual Notes

- [Open the Module 6 conceptual notes](<Module 6 — File Handling — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## 🧭 Recommended Learning Sequence

Read the matching notes section, then work through the folders in order. Inside each folder the programs go from 🟢 basic to 🔴 logic.

1. 01 · Opening and Closing Files
2. 02 · Writing and Reading Files
3. 03 · Character and Line IO
4. 04 · Error Handling and EOF
5. 05 · File Modes
6. 06 · Random Access
7. 07 · Binary Files

## ⭐ Key Rules Shown in This Module

- Check `fopen` for NULL before using the file
- Close every file you open
- Loop on the read function's return value, not on `feof()`
- Mode `"w"` erases; `"a"` appends

## 💻 Programs

Levels: 🟢 Basic = one concept on its own · 🟡 Application = the concept used on a small problem · 🔴 Logic = an important algorithm

> 📂 Run these programs **from their own folder** (VS Code Code Runner does this). They create small `.txt`/`.dat` files there, and programs in the same folder share them (for example `02_Read_Using_fscanf.c` reads the `marks.txt` written by `01_Write_Using_fprintf.c`). These data files are ignored by Git.

### 01 · Opening and Closing Files

*Syllabus: 6.1 Files, streams and the FILE pointer · fopen() · fclose()*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Opening and Closing a File](Programs/01_Opening_and_Closing_Files/01_Open_and_Close_File.c) | fopen() returns a FILE pointer (or NULL); fclose() releases it | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 02 · Writing and Reading Files

*Syllabus: 6.1 Writing using fprintf() · Reading using fscanf()*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Writing to a File with fprintf()](Programs/02_Writing_and_Reading_Files/01_Write_Using_fprintf.c) | fprintf works like printf, with a FILE pointer first | 🟢 Basic |
| 02 | [Reading from a File with fscanf()](Programs/02_Writing_and_Reading_Files/02_Read_Using_fscanf.c) | Read with the same format that was used to write | 🟢 Basic |
| 03 | [Appending to a File](Programs/02_Writing_and_Reading_Files/03_Append_to_File.c) | Mode "a" adds to the end and keeps the existing content | 🟢 Basic |
| 04 | [Write and Read Student Records (Lab Experiment 20)](Programs/02_Writing_and_Reading_Files/04_Write_and_Read_Records.c) | open -> check -> write -> close -> open -> read -> close | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 03 · Character and Line IO

*Syllabus: Self-learning: other file functions (fgetc/fputc, fgets/fputs)*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [fputc() and fgetc()](Programs/03_Character_and_Line_IO/01_fputc_and_fgetc.c) | Writing and reading a file one character at a time | 🟢 Basic |
| 02 | [fputs() and fgets()](Programs/03_Character_and_Line_IO/02_fputs_and_fgets.c) | Writing and reading a file one line at a time | 🟢 Basic |
| 03 | [Count Characters, Words and Lines in a File](Programs/03_Character_and_Line_IO/03_Count_Characters_Words_Lines.c) | Processing a file character by character with fgetc() | 🔴 Logic |
| 04 | [Copy One File to Another](Programs/03_Character_and_Line_IO/04_Copy_File.c) | Two FILE pointers: read from one, write to the other | 🔴 Logic |

- [ ] I can write the programs in this folder without looking

### 04 · Error Handling and EOF

*Syllabus: 6.1 Error handling and end of file*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Handling a File Open Error](Programs/04_Error_Handling_and_EOF/01_File_Open_Error.c) | fopen returns NULL on failure; perror() explains why | 🟢 Basic |
| 02 | [feof() and ferror()](Programs/04_Error_Handling_and_EOF/02_feof_and_ferror.c) | After a read fails, find out why: end of file or a real error | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 05 · File Modes

*Syllabus: Self-learning: file modes*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [File Opening Modes](Programs/05_File_Modes/01_File_Modes.c) | "w" erases, "a" appends, "r" reads | 🟢 Basic |

- [ ] I can write the programs in this folder without looking

### 06 · Random Access

*Syllabus: Self-learning: random access (fseek, ftell, rewind)*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Random Access with fseek(), ftell() and rewind()](Programs/06_Random_Access/01_fseek_ftell_rewind.c) | Jump to any byte position instead of reading from the start | 🟡 Application |

- [ ] I can write the programs in this folder without looking

### 07 · Binary Files

*Syllabus: Self-learning: text vs binary files · Module 5 self-learning: processing binary files*

| No. | Program | Concept | Level |
|:---:|---------|---------|-------|
| 01 | [Binary File with fwrite() and fread()](Programs/07_Binary_Files/01_Write_and_Read_Binary.c) | Store structures exactly as they are in memory | 🟡 Application |
| 02 | [Text File vs Binary File](Programs/07_Binary_Files/02_Text_vs_Binary_Size.c) | Text stores digits as characters; binary stores the raw bytes | 🟡 Application |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Self-learning: purpose of file handling → notes §6.1
- Self-learning: `getw()`/`putw()` are in the textbook but are not standard C (not available with `-std=c11`); `fwrite`/`fread` are used instead in `07_Binary_Files/`

## 🧪 Related Lab Experiments

- Experiment 20 · File handling functions → `02_Writing_and_Reading_Files/04_Write_and_Read_Records.c`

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
