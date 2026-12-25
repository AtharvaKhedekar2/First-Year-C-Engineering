// Prime Number

#include <stdio.h>

int main(void)
{
    int n, i, prime = 1;

    if (scanf("%d", &n) != 1)
        return 1;

    if (n < 2)
        prime = 0;

    for (i = 2; i <= n / i; i++)        // check divisors up to sqrt(n)
    {
        if (n % i == 0)
        {
            prime = 0;
            break;
        }
    }

    if (prime)
        printf("Prime\n");
    else
        printf("Not prime\n");

    return 0;
}

/*
Input: 29
Output: Prime
*/
