// Factorial of a Number

#include <stdio.h>

int main(void)
{
    int n, i;
    long fact = 1;

    if (scanf("%d", &n) != 1 || n < 0 || n > 12)    // 13! overflows 32 bits
    {
        printf("Enter 0 to 12\n");
        return 1;
    }

    for (i = 1; i <= n; i++)
        fact = fact * i;

    printf("%d! = %ld\n", n, fact);

    return 0;
}

/*
Input: 5
Output: 5! = 120
*/
