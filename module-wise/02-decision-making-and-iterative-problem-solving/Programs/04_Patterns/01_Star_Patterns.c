// Star Patterns: square, right triangle, inverted triangle

#include <stdio.h>

int main(void)
{
    int n = 4, i, j;

    for (i = 1; i <= n; i++)            // rows
    {
        for (j = 1; j <= n; j++)        // columns
            printf("* ");
        printf("\n");
    }
    printf("\n");

    for (i = 1; i <= n; i++)            // row i has i stars
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }
    printf("\n");

    for (i = n; i >= 1; i--)
    {
        for (j = 1; j <= i; j++)
            printf("* ");
        printf("\n");
    }

    return 0;
}

/*
Output:
* * * *
* * * *
* * * *
* * * *

*
* *
* * *
* * * *

* * * *
* * *
* *
*
*/
