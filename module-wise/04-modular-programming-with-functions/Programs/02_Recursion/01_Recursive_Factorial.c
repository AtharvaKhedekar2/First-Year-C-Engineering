// Factorial Using Recursion

#include <stdio.h>

long factorial(int n)
{
    if (n <= 1)                         // base case
        return 1;
    return n * factorial(n - 1);        // recursive case
}

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1 || n < 0 || n > 12)
        return 1;

    printf("%d! = %ld\n", n, factorial(n));

    return 0;
}

/*
Input: 5
Output: 5! = 120
*/
