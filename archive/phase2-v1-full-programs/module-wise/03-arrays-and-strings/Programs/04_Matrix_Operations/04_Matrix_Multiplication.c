/*
 * Program : Matrix Multiplication
 * Concept : Triple nested loop; columns of A must equal rows of B
 * Level   : Logic
 * Logic   : C[i][j] = sum of A[i][k] * B[k][j] for k = 0 .. c1-1
 */

#include <stdio.h>

#define MAX 10

int main(void)
{
    int a[MAX][MAX], b[MAX][MAX], c[MAX][MAX];
    int r1, c1, r2, c2;

    printf("Rows and columns of A: ");
    if (scanf("%d %d", &r1, &c1) != 2)
    {
        return 1;
    }
    printf("Rows and columns of B: ");
    if (scanf("%d %d", &r2, &c2) != 2)
    {
        return 1;
    }

    if (c1 != r2 || r1 < 1 || c1 < 1 || c2 < 1 ||
        r1 > MAX || c1 > MAX || c2 > MAX)
    {
        printf("Cannot multiply: columns of A must equal rows of B "
               "(max %d).\n", MAX);
        return 1;
    }

    printf("Enter elements of A:\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c1; j++)
        {
            if (scanf("%d", &a[i][j]) != 1)
            {
                return 1;
            }
        }
    }

    printf("Enter elements of B:\n");
    for (int i = 0; i < r2; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            if (scanf("%d", &b[i][j]) != 1)
            {
                return 1;
            }
        }
    }

    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            c[i][j] = 0;                            // reset before adding
            for (int k = 0; k < c1; k++)
            {
                c[i][j] += a[i][k] * b[k][j];
            }
        }
    }

    printf("Product matrix:\n");
    for (int i = 0; i < r1; i++)
    {
        for (int j = 0; j < c2; j++)
        {
            printf("%5d", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/*
Sample Input:
2 2
2 2
1 2
3 4
5 6
7 8

Sample Output:
Rows and columns of A: Rows and columns of B: Enter elements of A:
Enter elements of B:
Product matrix:
   19   22
   43   50

Sample Input:
2 3
2 2

Sample Output:
Rows and columns of A: Rows and columns of B: Cannot multiply: columns of A must equal rows of B (max 10).
*/
