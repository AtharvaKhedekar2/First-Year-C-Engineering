# Module 06 — File Handling

> Keeping data after the program ends: opening, writing, reading and closing files, handling errors, file modes, random access and binary files.

**8 programs** in 2 folders · one program per concept · work through the folders in order

## 📘 Conceptual Notes

- [Open the Module 6 conceptual notes](<Module 6 — File Handling — Conceptual Notes.pdf>)
- [Open the complete C Programming Handbook](<../C Programming — Complete Handbook.pdf>)

## ⭐ Key Rules Shown in This Module

- Check `fopen` for NULL before using the file
- Close every file you open
- Loop on the read function's return value, not on `feof()`
- Mode `"w"` erases; `"a"` appends

## 💻 Programs

Each file starts with a one-line title and ends with a sample input and output.

Run the programs in order from the same folder: 02, 04 and 05 read the files that 01 and 03 create (marks.txt, notes.txt).

### 01 · Text Files

*Syllabus: 6.1 fopen · fprintf · fscanf · fclose · error handling · Self-learning: file modes*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Write and Read File](Programs/01_Text_Files/01_Write_and_Read_File.c) | Write and read records with fprintf / fscanf · 🧪 Exp. 20 |
| 02 | [Append Mode](Programs/01_Text_Files/02_Append_Mode.c) | "a" mode and the list of file modes |
| 03 | [Line and Character IO](Programs/01_Text_Files/03_Line_and_Character_IO.c) | fputs, fputc, fgetc; count characters and lines |
| 04 | [Copy File](Programs/01_Text_Files/04_Copy_File.c) | Copy a file character by character |
| 05 | [Error Handling and EOF](Programs/01_Text_Files/05_Error_Handling_and_EOF.c) | perror, feof, ferror |

- [ ] I can write the programs in this folder without looking

### 02 · Random Access and Binary

*Syllabus: Self-learning: random access · binary files · text vs binary*

| No. | Program | What it shows |
|:---:|---------|---------------|
| 01 | [Random Access](Programs/02_Random_Access_and_Binary/01_Random_Access.c) | fseek, ftell, rewind |
| 02 | [Binary File](Programs/02_Random_Access_and_Binary/02_Binary_File.c) | fwrite and fread structures |
| 03 | [Text vs Binary](Programs/02_Random_Access_and_Binary/03_Text_vs_Binary.c) | Same number stored as text and as bytes |

- [ ] I can write the programs in this folder without looking

## 📘 Covered in the Notes Only

These syllabus items are theory, or are placed in another module so that every program uses only what has already been taught:

- Self-learning: purpose of file handling → notes §6.1
- Self-learning: `getw()`/`putw()` are in the textbook but are not standard C (not available with `-std=c11`); `fwrite`/`fread` are used instead in `02_Random_Access_and_Binary/02_Binary_File.c`

## 🧪 Related Lab Experiments

- Experiment 20 · File handling functions → [Write and Read File](Programs/01_Text_Files/01_Write_and_Read_File.c)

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
