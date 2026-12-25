// Scope of Variables: global, local and block

#include <stdio.h>

int count = 100;                        // global: visible in every function

void show(void)
{
    int count = 5;                      // local: hides the global
    printf("show(): count = %d\n", count);
}

int main(void)
{
    printf("main(): count = %d\n", count);
    show();

    {
        int count = 1;                  // block scope
        printf("block: count = %d\n", count);
    }

    return 0;
}

/*
Output:
main(): count = 100
show(): count = 5
block: count = 1
*/
