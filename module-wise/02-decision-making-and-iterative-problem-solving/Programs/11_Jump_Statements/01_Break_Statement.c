/*
 * Program : break Statement
 * Concept : break ends the loop immediately
 * Level   : Basic
 * Task    : Find the smallest divisor (other than 1) of a number.
 */

#include <stdio.h>

int main(void)
{
    int n, divisor = 0;

    printf("Enter a number greater than 1: ");

    if (scanf("%d", &n) != 1 || n < 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 2; i <= n; i++)
    {
        if (n % i == 0)
        {
            divisor = i;
            break;          // found it, so stop searching
        }
    }

    printf("Smallest divisor of %d is %d\n", n, divisor);

    return 0;
}

/*
Sample Input:
91

Sample Output:
Enter a number greater than 1: Smallest divisor of 91 is 7
*/
