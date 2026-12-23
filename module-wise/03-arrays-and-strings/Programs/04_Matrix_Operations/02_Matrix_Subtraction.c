/*
 * Program : Matrix Subtraction
 * Concept : C[i][j] = A[i][j] - B[i][j]  (both matrices of the same order)
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a[2][2] = {{1, 2}, {3, 4}};
    int b[2][2] = {{5, 6}, {7, 8}};
    int c[2][2];

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            c[i][j] = a[i][j] - b[i][j];
        }
    }

    printf("Resultant matrix after subtraction:\n");
    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%4d", c[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/*
Output:
Resultant matrix after subtraction:
  -4  -4
  -4  -4
*/
