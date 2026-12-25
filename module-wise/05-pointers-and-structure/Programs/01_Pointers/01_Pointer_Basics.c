// Pointer Declaration, Address (&) and Dereference (*)

#include <stdio.h>

int main(void)
{
    int x = 10;
    int *p = &x;                        // p stores the address of x

    printf("Value of x = %d\n", x);
    printf("Address of x = %p\n", (void *) &x);
    printf("Value of p = %p\n", (void *) p);
    printf("Value at p = %d\n", *p);    // *p reads x

    *p = 25;                            // changes x through p
    printf("New x = %d\n", x);

    return 0;
}

/*
Output (addresses vary):
Value of x = 10
Address of x = 0061ff1c
Value of p = 0061ff1c
Value at p = 10
New x = 25
*/
