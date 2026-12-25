/*
 * Program : Star Pyramid
 * Concept : Two inner loops: leading spaces, then stars (Lab Experiment 06)
 * Level   : Logic
 * Logic   : Row i has (n - i) spaces followed by (2i - 1) stars.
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

    for (int i = 1; i <= n; i++)
    {
        for (int s = 1; s <= n - i; s++)
        {
            printf(" ");
        }
        for (int j = 1; j <= 2 * i - 1; j++)
        {
            printf("*");
        }
        printf("\n");
    }

    return 0;
}

/*
Sample Input:
4

Sample Output:
Enter rows:    *
  ***
 *****
*******
*/
