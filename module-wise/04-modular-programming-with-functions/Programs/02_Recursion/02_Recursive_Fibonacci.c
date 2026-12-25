// Fibonacci Series Using Recursion

#include <stdio.h>

int fib(int n)
{
    if (n < 2)                          // fib(0) = 0, fib(1) = 1
        return n;
    return fib(n - 1) + fib(n - 2);
}

int main(void)
{
    int n, i;

    if (scanf("%d", &n) != 1 || n < 1 || n > 20)
        return 1;

    for (i = 0; i < n; i++)
        printf("%d ", fib(i));
    printf("\n");

    return 0;
}

/*
Input: 10
Output: 0 1 1 2 3 5 8 13 21 34
*/
