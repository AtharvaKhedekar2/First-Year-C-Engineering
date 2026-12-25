/*
 * Program : Fibonacci Series Using Recursion (Lab Experiment 14)
 * Concept : Recursion with two base cases and two recursive calls
 * Level   : Logic
 * Logic   : fib(0) = 0, fib(1) = 1, fib(n) = fib(n - 1) + fib(n - 2)
 * Note    : Simple but slow: the same values are computed many times.
 */

#include <stdio.h>

int fib(int n);

int main(void)
{
    printf("First 20 Fibonacci numbers:\n");

    for (int i = 0; i < 20; i++)
    {
        printf("%d ", fib(i));
    }
    printf("\n");

    return 0;
}

int fib(int n)
{
    if (n == 0 || n == 1)
    {
        return n;
    }
    return fib(n - 1) + fib(n - 2);
}

/*
Output:
First 20 Fibonacci numbers:
0 1 1 2 3 5 8 13 21 34 55 89 144 233 377 610 987 1597 2584 4181
*/
