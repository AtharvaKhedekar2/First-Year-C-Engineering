/*
 * Program : Recursion vs Iteration
 * Concept : The same problem (sum of 1..n) solved both ways
 * Level   : Application
 * Note    : Iteration uses one loop and fixed memory. Recursion uses one
 *           stack frame per call, so very deep recursion can crash.
 */

#include <stdio.h>

int sum_loop(int n);
int sum_recursive(int n);

int main(void)
{
    int n = 10;

    printf("Iterative sum of 1..%d = %d\n", n, sum_loop(n));
    printf("Recursive sum of 1..%d = %d\n", n, sum_recursive(n));

    return 0;
}

int sum_loop(int n)
{
    int sum = 0;
    for (int i = 1; i <= n; i++)
    {
        sum += i;
    }
    return sum;
}

int sum_recursive(int n)
{
    if (n == 0)
    {
        return 0;
    }
    return n + sum_recursive(n - 1);
}

/*
Output:
Iterative sum of 1..10 = 55
Recursive sum of 1..10 = 55
*/
