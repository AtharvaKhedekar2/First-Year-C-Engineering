// Reverse a Number

#include <stdio.h>

int main(void)
{
    int n, rev = 0;

    if (scanf("%d", &n) != 1 || n < 0 || n > 99999999)
        return 1;

    while (n > 0)
    {
        rev = rev * 10 + n % 10;        // append last digit
        n = n / 10;                     // remove last digit
    }

    printf("Reverse = %d\n", rev);

    return 0;
}

/*
Input: 1234
Output: Reverse = 4321
*/
