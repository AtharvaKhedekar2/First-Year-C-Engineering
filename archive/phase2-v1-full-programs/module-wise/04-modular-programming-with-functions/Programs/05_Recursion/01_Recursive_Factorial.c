/*
 * Program : Factorial Using Recursion
 * Concept : A function that calls itself, with a base case to stop
 * Level   : Logic
 * Logic   : fact(n) = n * fact(n - 1), and fact(0) = 1 (base case)
 *           fact(4) = 4 * 3 * 2 * 1 * fact(0) = 24
 */

#include <stdio.h>

int fact(int n);

int main(void)
{
    int n;

    printf("Enter n (0-12): ");
    if (scanf("%d", &n) != 1 || n < 0 || n > 12)
    {
        printf("n must be between 0 and 12.\n");
        return 1;
    }

    printf("%d! = %d\n", n, fact(n));

    return 0;
}

int fact(int n)
{
    if (n == 0)
    {
        return 1;               // base case: no further calls
    }
    return n * fact(n - 1);     // recursive case: a smaller problem
}

/*
Sample Input:
5

Sample Output:
Enter n (0-12): 5! = 120
*/
