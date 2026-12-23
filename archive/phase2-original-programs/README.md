# Original Programs (before Phase 2)

An untouched copy of my 23 programs (and their old `.exe` files) as they were before they were reorganized into `module-wise/<module>/Programs/`. The folder layout here is the old one. Git history also keeps every original version.

## Where each program went

| Original file | New file | What changed |
|---|---|---|
| `programs/01-fundamentals/sum_of_two_numbers.c` | [M1 · 06_Simple_Problem_Solving/01_Sum_of_Two_Numbers.c](../../module-wise/01-computational-thinking-and-c-fundamentals/Programs/06_Simple_Problem_Solving/01_Sum_of_Two_Numbers.c) | One prompt, input check |
| `programs/01-fundamentals/area_of_square.c` | [M1 · 06_Simple_Problem_Solving/02_Area_of_Square.c](../../module-wise/01-computational-thinking-and-c-fundamentals/Programs/06_Simple_Problem_Solving/02_Area_of_Square.c) | Input check, newline at the end of the output |
| `programs/01-fundamentals/area_of_circle.c` | [M1 · 06_Simple_Problem_Solving/03_Area_of_Circle.c](../../module-wise/01-computational-thinking-and-c-fundamentals/Programs/06_Simple_Problem_Solving/03_Area_of_Circle.c) | `3.14` became the symbolic constant `PI`; 2 decimals |
| `module-wise/02-…/2.1-conditional-statements/if.c` | [M2 · 01_If_Statement/01_Simple_If.c](../../module-wise/02-decision-making-and-iterative-problem-solving/Programs/01_If_Statement/01_Simple_If.c) | Shows a false `if` being skipped too |
| `module-wise/02-…/2.1-conditional-statements/if-else.c` | [M2 · 02_If_Else/01_If_Else.c](../../module-wise/02-decision-making-and-iterative-problem-solving/Programs/02_If_Else/01_If_Else.c) | Reads `x`, so both branches can be tried |
| `module-wise/02-…/2.1-conditional-statements/nested-if.c` | [M2 · 03_Nested_If_and_Else_If_Ladder/01_Nested_If.c](../../module-wise/02-decision-making-and-iterative-problem-solving/Programs/03_Nested_If_and_Else_If_Ladder/01_Nested_If.c) | Formatting only |
| `module-wise/02-…/2.1-conditional-statements/switch-case.c` | [M2 · 04_Switch_Case/01_Day_of_Week.c](../../module-wise/02-decision-making-and-iterative-problem-solving/Programs/04_Switch_Case/01_Day_of_Week.c) | Reads the day; `default` case added |
| `module-wise/02-…/2.2-iterative-statements/for-loop.c` | [M2 · 06_For_Loop/01_Even_Numbers.c](../../module-wise/02-decision-making-and-iterative-problem-solving/Programs/06_For_Loop/01_Even_Numbers.c) | The comment said 1 to 10 but the loop started at 0; it now starts at 2. The long theory comment was shortened (the notes PDF has the theory). |
| `module-wise/03-…/accessing-and-initializing-arrays/initializing-array.c` | [M3 · 01_One_Dimensional_Arrays/01_Initializing_an_Array.c](../../module-wise/03-arrays-and-strings/Programs/01_One_Dimensional_Arrays/01_Initializing_an_Array.c) | Now prints something; shows partial and automatic sizes |
| `module-wise/03-…/accessing-and-initializing-arrays/accessing-array.c` | [M3 · 01_One_Dimensional_Arrays/02_Accessing_Array_Elements.c](../../module-wise/03-arrays-and-strings/Programs/01_One_Dimensional_Arrays/02_Accessing_Array_Elements.c) | Also changes an element; warns about out-of-range indexes |
| `module-wise/03-…/1d-2d-arrays/one-d-array.c` | [M3 · 01_One_Dimensional_Arrays/03_Read_and_Display_Array.c](../../module-wise/03-arrays-and-strings/Programs/01_One_Dimensional_Arrays/03_Read_and_Display_Array.c) | Output `%d` had no separator (67 82 printed as `6782`) |
| `module-wise/03-…/1d-2d-arrays/two-d-array.c` | [M3 · 03_Two_Dimensional_Arrays/01_Read_and_Display_Matrix.c](../../module-wise/03-arrays-and-strings/Programs/03_Two_Dimensional_Arrays/01_Read_and_Display_Matrix.c) | 2 × 3 instead of 2 × 2; aligned columns |
| `module-wise/03-…/array-counting/even-numbers.c` + `odd-numbers.c` | [M3 · 02_Array_Counting/01_Count_Even_and_Odd.c](../../module-wise/03-arrays-and-strings/Programs/02_Array_Counting/01_Count_Even_and_Odd.c) | Two near-identical programs merged into one |
| `module-wise/03-…/array-counting/positive-numbers.c` + `negative-numbers.c` | [M3 · 02_Array_Counting/02_Count_Positive_Negative_and_Zero.c](../../module-wise/03-arrays-and-strings/Programs/02_Array_Counting/02_Count_Positive_Negative_and_Zero.c) | Merged; the test data now contains negatives and zeros (the old data had none, so the negative count was always 0) |
| `module-wise/03-…/matrix-operations/matrix-addition.c` | [M3 · 04_Matrix_Operations/01_Matrix_Addition.c](../../module-wise/03-arrays-and-strings/Programs/04_Matrix_Operations/01_Matrix_Addition.c) | Formatting, aligned output |
| `module-wise/03-…/matrix-operations/matrix-subtraction.c` | [M3 · 04_Matrix_Operations/02_Matrix_Subtraction.c](../../module-wise/03-arrays-and-strings/Programs/04_Matrix_Operations/02_Matrix_Subtraction.c) | Formatting, aligned output |
| `module-wise/03-…/matrix-operations/matrix-transpose.c` | [M3 · 04_Matrix_Operations/03_Matrix_Transpose.c](../../module-wise/03-arrays-and-strings/Programs/04_Matrix_Operations/03_Matrix_Transpose.c) | **Bug:** `scanf("%d ", …)` (trailing space) waited for an extra input after the last number. Transpose is now stored in its own matrix. |
| `module-wise/03-…/matrix-operations/matrix-multiplication.c` | [M3 · 04_Matrix_Operations/04_Matrix_Multiplication.c](../../module-wise/03-arrays-and-strings/Programs/04_Matrix_Operations/04_Matrix_Multiplication.c) | Any size up to 10 × 10, with the check *columns of A = rows of B* |
| `module-wise/05-…/5.1-pointers/basics.c` | [M5 · 01_Pointer_Basics/02_Pointer_Declaration_and_Dereferencing.c](../../module-wise/05-pointers-and-structure/Programs/01_Pointer_Basics/02_Pointer_Declaration_and_Dereferencing.c) | `%p` needs a `(void *)` argument; spelling of "Address" |
| `module-wise/05-…/5.1-pointers/arrays-pointers.c` | [M5 · 05_Pointers_and_Arrays/01_Array_Using_Pointer.c](../../module-wise/05-pointers-and-structure/Programs/05_Pointers_and_Arrays/01_Array_Using_Pointer.c) | Formatting, final newline |
| `module-wise/05-…/5.2-structures-and-unions/5-students-using-arrays-program.c` | [M5 · 09_Arrays_and_Structures/01_Array_of_Structures.c](../../module-wise/05-pointers-and-structure/Programs/09_Arrays_and_Structures/01_Array_of_Structures.c) | `%s` → `%19s` so a long name cannot overflow `name[20]`; one line per student |

**Changes made to every program:** `int main()` → `int main(void)`, `scanf` return values checked, braces on their own lines with 4-space indents, a newline at the end of the output, and a header plus a *Sample Input / Sample Output* comment.

The old `.exe` files are kept here only as a record. They are build outputs, ignored by Git.
