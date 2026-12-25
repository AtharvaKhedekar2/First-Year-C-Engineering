/*
 * Program : do-while Loop
 * Concept : Exit-controlled loop: the body runs at least once
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int i = 1;

    do
    {
        printf("%d ", i);
        i++;
    } while (i <= 5);   // note the semicolon after while(...)

    printf("\n");

    return 0;
}

/*
Output:
1 2 3 4 5
*/
