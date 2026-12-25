/*
 * Program : Factorial of a Number
 * Concept : Accumulating a product in a loop
 * Level   : Logic
 * Logic   : n! = 1 x 2 x 3 x ... x n, and 0! = 1.
 * Note    : 13! does not fit in a 32-bit int, so n is limited to 12.
 */

#include <stdio.h>

int main(void)
{
    int n, fact = 1;    // product must start at 1

    printf("Enter n (0-12): ");

    if (scanf("%d", &n) != 1 || n < 0 || n > 12)
    {
        printf("n must be between 0 and 12.\n");
        return 1;
    }

    for (int i = 2; i <= n; i++)
    {
        fact = fact * i;
    }

    printf("%d! = %d\n", n, fact);

    return 0;
}

/*
Sample Input:
5

Sample Output:
Enter n (0-12): 5! = 120

Sample Input:
0

Sample Output:
Enter n (0-12): 0! = 1
*/
