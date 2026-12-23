/*
 * Program : Inverted Right Triangle
 * Concept : Outer loop counts down (row i has i stars)
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter rows: ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
    {
        printf("Rows must be 1-20.\n");
        return 1;
    }

    for (int i = n; i >= 1; i--)
    {
        for (int j = 1; j <= i; j++)
        {
            printf("* ");
        }
        printf("\n");
    }

    return 0;
}

/*
Sample Input:
4

Sample Output:
Enter rows: * * * *
* * *
* *
*
*/
