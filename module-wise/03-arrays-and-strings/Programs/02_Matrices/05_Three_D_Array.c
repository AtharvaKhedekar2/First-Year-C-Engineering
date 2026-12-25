// Three-Dimensional Array [block][row][column]

#include <stdio.h>

int main(void)
{
    int a[2][2][3] = {
        {{1, 2, 3}, {4, 5, 6}},
        {{7, 8, 9}, {10, 11, 12}}
    };
    int b, r, c;

    for (b = 0; b < 2; b++)
    {
        printf("Block %d:\n", b);
        for (r = 0; r < 2; r++)
        {
            for (c = 0; c < 3; c++)
                printf("%4d", a[b][r][c]);
            printf("\n");
        }
    }

    return 0;
}

/*
Output:
Block 0:
   1   2   3
   4   5   6
Block 1:
   7   8   9
  10  11  12
*/
