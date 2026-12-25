// Matrix Addition and Subtraction

#include <stdio.h>

int main(void)
{
    int a[2][2] = {{5, 8}, {3, 6}};
    int b[2][2] = {{1, 2}, {4, 3}};
    int i, j;

    printf("A + B:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%4d", a[i][j] + b[i][j]);
        printf("\n");
    }

    printf("A - B:\n");
    for (i = 0; i < 2; i++)
    {
        for (j = 0; j < 2; j++)
            printf("%4d", a[i][j] - b[i][j]);
        printf("\n");
    }

    return 0;
}

/*
Output:
A + B:
   6  10
   7   9
A - B:
   4   6
  -1   3
*/
