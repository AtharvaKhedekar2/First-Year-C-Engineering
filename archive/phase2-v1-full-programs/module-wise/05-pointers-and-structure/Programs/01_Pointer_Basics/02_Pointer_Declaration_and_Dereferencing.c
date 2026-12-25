/*
 * Program : Pointer Declaration, Initialization and Dereferencing
 * Concept : int *p = &a;  p holds the address, *p gives the value there
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int a = 10;
    int *p = &a;        // declare p as "pointer to int" and store a's address

    printf("Value stored at a     = %d\n", a);
    printf("Address of a (&a)     = %p\n", (void *) &a);
    printf("Value stored in p     = %p\n", (void *) p);   // same address
    printf("Value at that address = %d\n", *p);            // * dereferences

    return 0;
}

/*
Output (addresses vary):
Value stored at a     = 10
Address of a (&a)     = 0061ff1c
Value stored in p     = 0061ff1c
Value at that address = 10
*/
