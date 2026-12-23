/*
 * Program : Scope of Variables
 * Concept : Global, local and block scope; an inner name hides an outer one
 * Level   : Basic
 */

#include <stdio.h>

int count = 100;            // global: visible in every function below

void show(void);

int main(void)
{
    int count = 5;          // local: hides the global count inside main

    printf("main  : count = %d\n", count);

    {
        int count = 1;      // block scope: exists only inside these braces
        printf("block : count = %d\n", count);
    }

    show();

    return 0;
}

void show(void)
{
    printf("show  : count = %d (global)\n", count);
}

/*
Output:
main  : count = 5
block : count = 1
show  : count = 100 (global)
*/
