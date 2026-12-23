/*
 * Program : Transpose of a Matrix
 * Concept : Rows become columns: T[j][i] = A[i][j]
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a[2][3], t[3][2];

    printf("Enter the 6 elements of a 2 x 3 matrix:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            // "%d" only: a trailing space in "%d " would wait for extra input
            if (scanf("%d", &a[i][j]) != 1)
            {
                printf("Invalid input.\n");
                return 1;
            }
            t[j][i] = a[i][j];
        }
    }

    printf("Transpose (3 x 2):\n");
    for (int i = 0; i < 3; i++)
    {
        for (int j = 0; j < 2; j++)
        {
            printf("%4d", t[i][j]);
        }
        printf("\n");
    }

    return 0;
}

/*
Sample Input:
1 2 3
4 5 6

Sample Output:
Enter the 6 elements of a 2 x 3 matrix:
Transpose (3 x 2):
   1   4
   2   5
   3   6
*/
