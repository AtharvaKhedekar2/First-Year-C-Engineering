// Transpose of a Matrix (rows become columns)

#include <stdio.h>

int main(void)
{
    int a[2][3] = {{1, 2, 3}, {4, 5, 6}};
    int t[3][2], i, j;

    for (i = 0; i < 2; i++)
        for (j = 0; j < 3; j++)
            t[j][i] = a[i][j];

    for (i = 0; i < 3; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%4d", t[i][j]);
        printf("\n");
    }

    return 0;
}

/*
Output:
   1   4
   2   5
   3   6
*/
