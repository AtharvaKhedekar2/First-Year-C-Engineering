/*
 * Program : if-else
 * Concept : Exactly one of two blocks runs
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int x;

    printf("Enter x: ");

    if (scanf("%d", &x) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (x > 20)
    {
        printf("x is greater than 20\n");
    }
    else
    {
        printf("x is not greater than 20\n");
    }

    return 0;
}

/*
Sample Input:
30

Sample Output:
Enter x: x is greater than 20

Sample Input:
20

Sample Output:
Enter x: x is not greater than 20
*/
