/*
 * Program : while Loop (Countdown)
 * Concept : Entry-controlled loop: condition checked before each pass
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int count = 5;      // 1. initialize

    while (count > 0)   // 2. test
    {
        printf("%d ", count);
        count--;        // 3. update (without it, the loop never ends)
    }

    printf("Lift off!\n");

    return 0;
}

/*
Output:
5 4 3 2 1 Lift off!
*/
