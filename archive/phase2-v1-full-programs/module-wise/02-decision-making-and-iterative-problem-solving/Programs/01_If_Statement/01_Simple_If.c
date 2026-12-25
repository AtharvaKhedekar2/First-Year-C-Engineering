/*
 * Program : Simple if
 * Concept : The body runs only when the condition is true
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int x = 30;
    int y = 20;

    if (x > y)
    {
        printf("x is greater than y\n");
    }

    if (x < y)      // false, so this body is skipped
    {
        printf("x is less than y\n");
    }

    printf("Program continues after the if statements.\n");

    return 0;
}

/*
Output:
x is greater than y
Program continues after the if statements.
*/
