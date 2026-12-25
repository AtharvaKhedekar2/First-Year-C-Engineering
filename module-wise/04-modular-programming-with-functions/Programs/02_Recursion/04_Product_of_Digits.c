// Product of Digits Using Recursion

#include <stdio.h>

int product(int n)
{
    if (n < 10)                         // single digit
        return n;
    return (n % 10) * product(n / 10);
}

int main(void)
{
    int n;

    if (scanf("%d", &n) != 1 || n < 0)
        return 1;

    printf("Product = %d\n", product(n));

    return 0;
}

/*
Input: 2345
Output: Product = 120
*/
