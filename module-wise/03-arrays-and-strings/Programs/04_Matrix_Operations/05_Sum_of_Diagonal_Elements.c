/*
 * Program : Sum of Diagonal Elements
 * Concept : Main diagonal has i == j; secondary diagonal has i + j == n - 1
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int m[3][3] = {{1, 2, 3},
                   {4, 5, 6},
                   {7, 8, 9}};
    int n = 3, main_sum = 0, second_sum = 0;

    for (int i = 0; i < n; i++)
    {
        main_sum += m[i][i];                // 1 + 5 + 9
        second_sum += m[i][n - 1 - i];      // 3 + 5 + 7
    }

    printf("Main diagonal sum      = %d\n", main_sum);
    printf("Secondary diagonal sum = %d\n", second_sum);

    return 0;
}

/*
Output:
Main diagonal sum      = 15
Secondary diagonal sum = 15
*/
