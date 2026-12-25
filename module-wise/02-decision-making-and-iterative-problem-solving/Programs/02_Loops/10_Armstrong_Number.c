// Armstrong Number (153 = 1^3 + 5^3 + 3^3)

#include <stdio.h>

int main(void)
{
    int n, temp, digits = 0, sum = 0, d, i, power;

    if (scanf("%d", &n) != 1 || n < 0 || n > 99999)
        return 1;

    for (temp = n; temp > 0; temp /= 10)    // count digits
        digits++;

    for (temp = n; temp > 0; temp /= 10)
    {
        d = temp % 10;
        power = 1;
        for (i = 1; i <= digits; i++)       // d raised to digits
            power *= d;
        sum += power;
    }

    if (sum == n)
        printf("Armstrong number\n");
    else
        printf("Not an Armstrong number\n");

    return 0;
}

/*
Input: 153
Output: Armstrong number
*/
