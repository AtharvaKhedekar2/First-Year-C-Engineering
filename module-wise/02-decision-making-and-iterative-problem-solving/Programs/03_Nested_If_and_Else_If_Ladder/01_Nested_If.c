/*
 * Program : Nested if
 * Concept : An if statement inside another if statement
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int x = 10;
    int y = 20;

    if (x > 5)
    {
        printf("x is greater than 5\n");

        // Checked only because the outer condition was true
        if (y > 5)
        {
            printf("y is greater than 5\n");
        }
    }

    return 0;
}

/*
Output:
x is greater than 5
y is greater than 5
*/
