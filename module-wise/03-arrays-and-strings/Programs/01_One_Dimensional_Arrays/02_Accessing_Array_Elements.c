/*
 * Program : Accessing Array Elements
 * Concept : Reading and changing an element through its index
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int marks[5] = {10, 20, 30, 40, 50};

    printf("Fourth element marks[3] = %d\n", marks[3]);   // index starts at 0

    marks[3] = 45;                                       // change one element
    printf("After update  marks[3] = %d\n", marks[3]);

    // marks[5] does not exist: valid indexes are 0 to 4 only.
    // C does not check this, and using it is undefined behaviour.

    return 0;
}

/*
Output:
Fourth element marks[3] = 40
After update  marks[3] = 45
*/
