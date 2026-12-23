/*
 * Program : extern Storage Class
 * Concept : extern declares a global variable that is defined elsewhere
 * Level   : Basic
 * Note    : In bigger programs the definition is in another .c file;
 *           every other file uses "extern int total;" to share it.
 */

#include <stdio.h>

void add(int n);

int main(void)
{
    extern int total;       // declaration only: no memory is created here

    add(5);
    add(10);
    printf("total = %d\n", total);

    return 0;
}

int total = 0;              // definition: memory is created here

void add(int n)
{
    total += n;
}

/*
Output:
total = 15
*/
