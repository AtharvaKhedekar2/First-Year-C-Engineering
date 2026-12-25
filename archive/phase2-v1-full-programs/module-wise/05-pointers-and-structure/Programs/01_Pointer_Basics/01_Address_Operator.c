/*
 * Program : The Address Operator &
 * Concept : Every variable lives at a memory address
 * Level   : Basic
 * Note    : %p prints an address; cast it to (void *). Addresses change
 *           from run to run and machine to machine.
 */

#include <stdio.h>

int main(void)
{
    int marks = 85;
    char grade = 'A';
    int a[3] = {1, 2, 3};

    printf("marks = %d is stored at %p\n", marks, (void *) &marks);
    printf("grade = %c is stored at %p\n", grade, (void *) &grade);

    // Array elements sit next to each other, sizeof(int) bytes apart
    for (int i = 0; i < 3; i++)
    {
        printf("&a[%d] = %p\n", i, (void *) &a[i]);
    }

    return 0;
}

/*
Output (addresses vary):
marks = 85 is stored at 0061ff1c
grade = A is stored at 0061ff1b
&a[0] = 0061ff0c
&a[1] = 0061ff10
&a[2] = 0061ff14
*/
