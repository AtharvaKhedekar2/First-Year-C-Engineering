/*
 * Program : GCD and LCM of Two Numbers
 * Concept : Euclid's algorithm with a while loop
 * Level   : Logic
 * Logic   : Replace (a, b) by (b, a % b) until b becomes 0; then a is the GCD.
 *           LCM = (a / GCD) * b   (dividing first avoids overflow)
 */

#include <stdio.h>

int main(void)
{
    int a, b, x, y, remainder;

    printf("Enter two positive numbers: ");

    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0)
    {
        printf("Enter two positive numbers.\n");
        return 1;
    }

    x = a;
    y = b;
    while (y != 0)
    {
        remainder = x % y;
        x = y;
        y = remainder;
    }

    printf("GCD = %d\n", x);
    printf("LCM = %d\n", a / x * b);

    return 0;
}

/*
Sample Input:
12 18

Sample Output:
Enter two positive numbers: GCD = 6
LCM = 36
*/
