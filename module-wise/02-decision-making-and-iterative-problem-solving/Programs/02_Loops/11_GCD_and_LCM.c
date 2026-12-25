// GCD and LCM (Euclid's method)

#include <stdio.h>

int main(void)
{
    int a, b, x, y, r;

    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0)
        return 1;

    x = a;
    y = b;
    while (y != 0)                      // gcd(x, y) = gcd(y, x % y)
    {
        r = x % y;
        x = y;
        y = r;
    }

    printf("GCD = %d\n", x);
    printf("LCM = %d\n", a / x * b);    // divide first to avoid overflow

    return 0;
}

/*
Input: 12 18
Output:
GCD = 6
LCM = 36
*/
