// Read and Print a 2-D Array (Matrix)

#include <stdio.h>

int main(void)
{
    int m[2][3], i, j;

    for (i = 0; i < 2; i++)             // row
        for (j = 0; j < 3; j++)         // column
            if (scanf("%d", &m[i][j]) != 1)
                return 1;

    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 3; j++)
            printf("%4d", m[i][j]);
        printf("\n");
    }

    return 0;
}

/*
Input: 1 2 3 4 5 6
Output:
   1   2   3
   4   5   6
*/
