/*
 * Program : Fibonacci Series
 * Concept : Keeping the previous two values in a loop
 * Level   : Logic
 * Logic   : Each term = sum of the two terms before it: 0 1 1 2 3 5 ...
 * Note    : n is limited to 40 so the terms stay inside int range.
 */

#include <stdio.h>

int main(void)
{
    int n, first = 0, second = 1, next;

    printf("How many terms (1-40)? ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 40)
    {
        printf("Enter a number from 1 to 40.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        printf("%d ", first);

        next = first + second;      // shift the window forward
        first = second;
        second = next;
    }
    printf("\n");

    return 0;
}

/*
Sample Input:
10

Sample Output:
How many terms (1-40)? 0 1 1 2 3 5 8 13 21 34
*/
