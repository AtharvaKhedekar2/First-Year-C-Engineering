/*
 * Program : Pointer to Pointer (Chain of Pointers)
 * Concept : int **pp stores the address of a pointer
 * Level   : Application
 *
 *   pp ---> p ---> x (25)
 */

#include <stdio.h>

int main(void)
{
    int x = 25;
    int *p = &x;
    int **pp = &p;

    printf("x    = %d\n", x);
    printf("*p   = %d\n", *p);
    printf("**pp = %d\n", **pp);        // two steps to reach x
    printf("*pp == p : %d\n", *pp == p);

    **pp = 30;                          // changes x
    printf("After **pp = 30, x = %d\n", x);

    return 0;
}

/*
Output:
x    = 25
*p   = 25
**pp = 25
*pp == p : 1
After **pp = 30, x = 30
*/
