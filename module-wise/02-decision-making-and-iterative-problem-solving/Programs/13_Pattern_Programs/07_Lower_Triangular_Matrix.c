/*
 * Program : Lower Triangular Matrix Pattern
 * Concept : Choosing what to print from the row and column numbers
 * Level   : Application
 * Logic   : On or below the main diagonal (j <= i) print 1, above it print 0.
 */

#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter size: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
    {
        printf("Size must be 1-20.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (j <= i)
            {
                printf("1 ");
            }
            else
            {
                printf("0 ");
            }
        }
        printf("\n");
    }

    return 0;
}

/*
Sample Input:
4

Sample Output:
Enter size: 1 0 0 0
1 1 0 0
1 1 1 0
1 1 1 1
*/
