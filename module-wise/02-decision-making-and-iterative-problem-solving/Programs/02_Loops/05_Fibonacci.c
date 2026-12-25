// Fibonacci Series

#include <stdio.h>

int main(void)
{
    int n, i;
    long a = 0, b = 1, next;

    if (scanf("%d", &n) != 1 || n < 1 || n > 40)
        return 1;

    for (i = 1; i <= n; i++)
    {
        printf("%ld ", a);
        next = a + b;
        a = b;
        b = next;
    }
    printf("\n");

    return 0;
}

/*
Input: 8
Output: 0 1 1 2 3 5 8 13
*/
