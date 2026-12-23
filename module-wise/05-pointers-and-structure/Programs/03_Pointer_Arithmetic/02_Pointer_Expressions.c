/*
 * Program : Pointer Expressions
 * Concept : Subtracting and comparing pointers into the same array
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int a[5] = {5, 10, 15, 20, 25};
    int *first = &a[0];
    int *last = &a[4];

    printf("last - first   = %d elements apart\n", (int) (last - first));
    printf("first < last   = %d\n", first < last);

    // * binds tighter than +, so these are different:
    printf("*first + 1     = %d\n", *first + 1);     // value 5, plus 1
    printf("*(first + 1)   = %d\n", *(first + 1));   // next element

    // Allowed: pointer +/- integer, pointer - pointer, comparison.
    // Not allowed: pointer + pointer, pointer * or / anything.

    return 0;
}

/*
Output:
last - first   = 4 elements apart
first < last   = 1
*first + 1     = 6
*(first + 1)   = 10
*/
