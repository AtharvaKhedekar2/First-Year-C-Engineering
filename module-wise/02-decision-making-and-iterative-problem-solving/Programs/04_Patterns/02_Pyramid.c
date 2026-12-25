// Pyramid and Number Triangle

#include <stdio.h>

int main(void)
{
    int n = 4, i, j;

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n - i; j++)    // leading spaces
            printf(" ");
        for (j = 1; j <= 2 * i - 1; j++)
            printf("*");
        printf("\n");
    }

    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= i; j++)
            printf("%d ", j);
        printf("\n");
    }

    return 0;
}

/*
Output:
   *
  ***
 *****
*******
1
1 2
1 2 3
1 2 3 4
*/
