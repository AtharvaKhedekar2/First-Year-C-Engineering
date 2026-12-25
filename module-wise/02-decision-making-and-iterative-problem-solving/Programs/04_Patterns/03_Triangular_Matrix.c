// Upper and Lower Triangular Patterns

#include <stdio.h>

int main(void)
{
    int n = 4, i, j;

    printf("Upper:\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (j >= i)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }

    printf("Lower:\n");
    for (i = 1; i <= n; i++)
    {
        for (j = 1; j <= n; j++)
        {
            if (j <= i)
                printf("1 ");
            else
                printf("0 ");
        }
        printf("\n");
    }

    return 0;
}

/*
Output:
Upper:
1 1 1 1
0 1 1 1
0 0 1 1
0 0 0 1
Lower:
1 0 0 0
1 1 0 0
1 1 1 0
1 1 1 1
*/
