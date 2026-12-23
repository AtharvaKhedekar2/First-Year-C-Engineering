/*
 * Program : Row and Column Sums of a Matrix
 * Concept : Traversing a 2-D array row-wise and column-wise
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int m[3][3] = {{1, 2, 3},
                   {4, 5, 6},
                   {7, 8, 9}};

    for (int i = 0; i < 3; i++)             // fix the row, move along columns
    {
        int row_sum = 0;
        for (int j = 0; j < 3; j++)
        {
            row_sum += m[i][j];
        }
        printf("Row %d sum = %d\n", i, row_sum);
    }

    for (int j = 0; j < 3; j++)             // fix the column, move along rows
    {
        int col_sum = 0;
        for (int i = 0; i < 3; i++)
        {
            col_sum += m[i][j];
        }
        printf("Column %d sum = %d\n", j, col_sum);
    }

    return 0;
}

/*
Output:
Row 0 sum = 6
Row 1 sum = 15
Row 2 sum = 24
Column 0 sum = 12
Column 1 sum = 15
Column 2 sum = 18
*/
