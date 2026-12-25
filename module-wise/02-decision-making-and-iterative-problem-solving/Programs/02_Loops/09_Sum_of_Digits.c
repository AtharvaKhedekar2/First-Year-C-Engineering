// Sum and Count of Digits

#include <stdio.h>

int main(void)
{
    int n, sum = 0, count = 0;

    if (scanf("%d", &n) != 1 || n < 0)
        return 1;

    do                                  // do-while so that 0 has one digit
    {
        sum += n % 10;                  // extract last digit
        count++;
        n = n / 10;
    } while (n > 0);

    printf("Sum = %d, Digits = %d\n", sum, count);

    return 0;
}

/*
Input: 4705
Output: Sum = 16, Digits = 4
*/
