# My C Learning Progress

**Now:** Module 1 complete (interview 32.5 / 50). Module 2 is next
**Next step:** Say "next" to start Module 2 (Control flow). Begin with one new question on the weakest topic, integer division and casting, then the 3 starting questions.
**Last updated:** 2026-12-26

## Overview

| Module | Topics done | Project stage | Interview score |
|---|:---:|:---:|:---:|
| 1. Fundamentals | 8 / 8 | Stage 1 done | 32.5 / 50 |
| 2. Control flow | 0 / 7 | Not started | - / 50 |
| 3. Arrays and strings | 0 / 6 | Not started | - / 50 |
| 4. Functions | 0 / 5 | Not started | - / 50 |
| 5. Pointers and structures | 0 / 7 | Not started | - / 50 |
| 6. Files | 0 / 5 | Not started | - / 50 |

## Topics

Tick a topic only after its question has been answered and checked.

### Module 1: Fundamentals
- [x] 1. Algorithms
- [x] 2. Flowcharts and pseudocode
- [x] 3. Program structure, compilation and errors
- [x] 4. Tokens, variables and constants
- [x] 5. Data types
- [x] 6. Operators and precedence
- [x] 7. Type conversion and integer division
- [x] 8. Input and output

### Module 2: Control flow
- [ ] 1. if, if-else, nested if
- [ ] 2. else-if ladder and ?:
- [ ] 3. switch and goto
- [ ] 4. for, while, do-while and sentinel loops
- [ ] 5. Nested loops and patterns
- [ ] 6. break and continue
- [ ] 7. Menu-driven programs

### Module 3: Arrays and strings
- [ ] 1. 1-D arrays and counting
- [ ] 2. 2-D and 3-D arrays, matrix operations
- [ ] 3. Strings and string.h
- [ ] 4. Array of strings
- [ ] 5. Linear and binary search
- [ ] 6. Bubble and selection sort

### Module 4: Functions
- [ ] 1. Prototype, definition, call and categories
- [ ] 2. Call by value and call by reference
- [ ] 3. Passing arrays to functions
- [ ] 4. Recursion
- [ ] 5. Scope and storage classes

### Module 5: Pointers and structures
- [ ] 1. Pointer basics and arithmetic
- [ ] 2. Pointers with arrays, strings and functions
- [ ] 3. Pointer to pointer; NULL, void and function pointers
- [ ] 4. malloc, calloc, realloc and free
- [ ] 5. Structures, nested structures and arrays of structures
- [ ] 6. Structure pointers and the -> operator
- [ ] 7. typedef, enum and union

### Module 6: Files
- [ ] 1. fopen modes and fclose
- [ ] 2. Reading and writing text files
- [ ] 3. Error handling and end of file
- [ ] 4. Binary files: fread and fwrite
- [ ] 5. Random access: fseek, ftell and rewind

## Mistakes to Revise

Tick a mistake after answering a new question on it correctly.

- [ ] An algorithm must print its result, then Stop (forgotten again in the ride bill)
- [x] `*` is done before `+`, so `base + km * rate` needs no brackets
- [ ] `int / int` drops the fraction: 7 / 2 is 3, even inside a longer sum: 7 / 2 * 2 is 6
- [x] Give the reason along with the answer
- [x] "500 or more" is `bill >= 500`, not `bill < 500`
- [x] Storing a discount does not apply it: `bill = bill - 50`
- [x] `%d` is replaced by a value in the output: do the calculation and write the number
- [x] `printf` starts a new line only where I write `\n`
- [ ] `printf` with `x++` prints the old value, then adds 1; `x-- > 6` also compares the old value
- [x] C prints true as 1 and false as 0, not T or F
- [x] After a variable changes, use its new value in the next lines
- [x] `--x` changes the variable once: the printed and stored values are the same
- [x] false || false is false, so it prints 0
- [x] Money needs `%.2f`: 4.5 prints as 4.50, but plain `%f` prints 6 decimals
- [x] The prompt, the `scanf` order and the test input must match
- [x] Run every test input I was given before saying it is finished
- [x] A formula multiplies the rate by the user's input: `km * PER_KM`, not `12 * PER_KM` (again in the interview: `/ 4` instead of `/ rides`)
- [x] Trace the algorithm with a test input before sending it
- [ ] `scanf` returns how many values it read (2, 0 or 1), not the values themselves
- [x] Logical error: runs, but the answer is wrong. Run-time error: fails while running, such as dividing by zero
- [ ] Storing `int / int` in a `float` is too late: `average = 625 / 4` stores 156.00, so cast first
- [ ] Tick off every numbered requirement before sending code (hours and minutes were left out)
- [ ] In C, 80% of an amount is `total * 80 / 100`; words like `80% of total` work only in pseudocode

## Learning Log

| Date | What I did | Result |
|---|---|---|
| 2026-12-25 | Module 1 starting questions | Data types correct; algorithm steps and integer division to revise |
| 2026-12-25 | Topic 1: Algorithms, find the bugs | 1 of 2 bugs found |
| 2026-12-25 | Topic 2: discount flowchart | Symbols, both exits and output step correct; condition reversed and discount not subtracted |
| 2026-12-25 | Topic 2: discount pseudocode | Correct; trace for 500 and 300 not given |
| 2026-12-25 | Topic 3: find the errors | Both errors and their types correct; fare value missing from the output |
| 2026-12-25 | Topic 4: calculate-fare.c, first own program | Compiled with no warnings, fare 134 correct; missing `\n`, expected output not written |
| 2026-12-25 | Topic 5: ticket.c | All correct: data types, format specifiers, new lines and expected output |
| 2026-12-25 | Topic 6, Part A: predict the output | `/`, `%` and `&&` correct with reasons; `seats++` order swapped, false written as F |
| 2026-12-25 | Topic 6, Part A practice | `wallet -= fare` correct; old wallet value used in the condition; printed and stored values mixed up for `rides++` and `++rides` |
| 2026-12-25 | Topic 6, Part A table with `--` | Printed and stored values all correct; false still written as F instead of 0 |
| 2026-12-25 | Topic 6, Part B | Asked for a worked example first; new practice question given |
| 2026-12-25 | Topic 6, Part B practice | `?:` and precedence correct; value after `--seats` wrong, "false or false" marked true |
| 2026-12-25 | Topic 7: type conversion | All 5 values correct, including `--x`, false or false, and 0 instead of F; wrote 4.5 for 4.50 |
| 2026-12-25 | Topic 8: split-fare.c | Input check and formula correct; `scanf` order did not match the test input, so `450 4` gave 0.01 |
| 2026-12-25 | Topic 8: split-fare.c fixed | All tests pass: `450 4` gives 112.50, `abc 4` gives Invalid input |
| 2026-12-25 | Stage 1: movie bill algorithm (one hint) | Calculations and outputs correct; missing Start, Stop, and stopping after invalid input |
| 2026-12-25 | Stage 1: movie bill in main.c | All tests pass with no warnings; expected output comment missing |
| 2026-12-25 | Stage 1: ride bill algorithm (one hint) | Rates, inputs and grand total correct; formula used the rates twice instead of km and minutes; print and stop steps missing |
| 2026-12-26 | Stage 1: ride bill in main.c | All calculations and input checks correct, no warnings; used `%f` instead of `%.2f` for the ride amounts |
| 2026-12-26 | ShowRide Stage 1 complete | Movie and ride bills pass all 4 tests with no warnings; full expected output written |
| 2026-12-26 | First revision of Module 1 | Done for all 8 topics; next revision in 3 days |
| 2026-12-26 | Module 1 interview, Q1 (`scanf` return value) | 1.5 / 5: gave the stored values instead of the count returned |
| 2026-12-26 | Module 1 interview, Q2 (predict the output) | 2.5 / 5: cast and final value correct; `7 / 2 * 2` and `seats-- > 6` wrong, wrote F |
| 2026-12-26 | Module 1 interview, Q3 (find the bugs) | 4 / 5: both bugs found; `%f` used instead of `%.2f`, closing quote missing |
| 2026-12-26 | Module 1 interview, Q4 (kinds of error) | 3 / 5: syntax, linker and hardest kind correct; logical and run-time swapped |
| 2026-12-26 | Module 1 interview, Q5 (write the code) | 2.5 / 5: input and check correct; divided by 4 instead of `rides`, no cast, label missing |
| 2026-12-26 | Module 1 interview, Q6 (logical expressions, hard) | 5 / 5: every step correct, wrote 1 and 0 |
| 2026-12-26 | Module 1 interview, Q7 (debug the GST) | 1 / 5: correct amounts found; could not explain the `int / int` cause or give fixes |
| 2026-12-26 | Module 1 interview, Q8 (swap without a third variable) | 5 / 5 with one hint: statements and trace table correct |
| 2026-12-26 | Module 1 interview, Q9 (minimum fare code) | 3.5 / 5: input, formula and `?:` correct; travel time missing, output label different |
| 2026-12-26 | Module 1 interview, Q10 a and b (refund design) | 3.5 / 4: pseudocode fully correct; `80% of total` is not valid C |
| 2026-12-26 | Module 1 interview complete | 32.5 / 50 (medium 13.5 / 25, hard 19 / 25). Weakest topic: integer division and casting |
