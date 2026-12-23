/*
 * Program : Number Triangle
 * Concept : Printing the inner loop counter instead of a star
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter rows: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 9)
    {
        printf("Rows must be 1-9.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("%d ", j);
        }
        printf("\n");
    }

    return 0;
}

/*
Sample Input:
4

Sample Output:
Enter rows: 1
1 2
1 2 3
1 2 3 4
*/
