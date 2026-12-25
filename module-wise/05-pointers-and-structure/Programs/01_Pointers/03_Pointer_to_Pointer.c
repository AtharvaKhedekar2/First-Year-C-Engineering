// Pointer to Pointer

#include <stdio.h>

int main(void)
{
    int x = 50;
    int *p = &x;                        // p  -> x
    int **pp = &p;                      // pp -> p -> x

    printf("x = %d\n", x);
    printf("*p = %d\n", *p);
    printf("**pp = %d\n", **pp);

    **pp = 75;
    printf("New x = %d\n", x);

    return 0;
}

/*
Output:
x = 50
*p = 50
**pp = 50
New x = 75
*/
