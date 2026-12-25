/*
 * Program : GCD Using Recursion (Lab Experiment 12)
 * Concept : Euclid's algorithm written recursively
 * Level   : Logic
 * Logic   : gcd(a, 0) = a;  gcd(a, b) = gcd(b, a % b)
 */

#include <stdio.h>

int gcd(int a, int b);

int main(void)
{
    int a, b;

    printf("Enter two positive numbers: ");
    if (scanf("%d %d", &a, &b) != 2 || a <= 0 || b <= 0)
    {
        printf("Enter two positive numbers.\n");
        return 1;
    }

    printf("GCD(%d, %d) = %d\n", a, b, gcd(a, b));

    return 0;
}

int gcd(int a, int b)
{
    if (b == 0)
    {
        return a;
    }
    return gcd(b, a % b);
}

/*
Sample Input:
48 36

Sample Output:
Enter two positive numbers: GCD(48, 36) = 12
*/
