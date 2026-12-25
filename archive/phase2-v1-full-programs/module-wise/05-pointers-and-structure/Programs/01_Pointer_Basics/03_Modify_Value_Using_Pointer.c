/*
 * Program : Changing a Variable Through a Pointer
 * Concept : Writing to *p changes the variable that p points to
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int marks = 70;
    int *p = &marks;

    *p = 95;            // same as marks = 95
    printf("marks = %d\n", marks);

    *p = *p + 5;        // read through p, then write through p
    printf("marks = %d\n", marks);

    return 0;
}

/*
Output:
marks = 95
marks = 100
*/
