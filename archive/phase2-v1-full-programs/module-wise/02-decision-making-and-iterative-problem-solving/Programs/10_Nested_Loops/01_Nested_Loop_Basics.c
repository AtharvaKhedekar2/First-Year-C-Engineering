/*
 * Program : Nested Loops
 * Concept : The inner loop finishes completely for each pass of the outer loop
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    for (int i = 1; i <= 3; i++)            // outer loop: rows
    {
        for (int j = 1; j <= 4; j++)        // inner loop: columns
        {
            printf("(%d,%d) ", i, j);
        }
        printf("\n");                       // end of one row
    }

    return 0;
}

/*
Output:
(1,1) (1,2) (1,3) (1,4)
(2,1) (2,2) (2,3) (2,4)
(3,1) (3,2) (3,3) (3,4)
*/
