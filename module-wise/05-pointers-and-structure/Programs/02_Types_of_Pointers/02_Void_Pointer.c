/*
 * Program : void (Generic) Pointer
 * Concept : void * can hold the address of any type, but must be cast to use
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int i = 25;
    float f = 3.5f;
    void *ptr;

    ptr = &i;
    printf("int value   = %d\n", *(int *) ptr);     // cast, then dereference

    ptr = &f;                                       // same pointer, new type
    printf("float value = %.1f\n", *(float *) ptr);

    return 0;
}

/*
Output:
int value   = 25
float value = 3.5
*/
