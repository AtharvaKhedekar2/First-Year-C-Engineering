/*
 * Program : Product of Digits Using Recursion (Lab Experiment 15)
 * Concept : Last digit x product of the remaining digits
 * Level   : Logic
 * Logic   : product(n) = (n % 10) * product(n / 10); product(single digit) = n
 */

#include <stdio.h>

int product(int n);

int main(void)
{
    int n;

    printf("Enter a non-negative number: ");
    if (scanf("%d", &n) != 1 || n < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Product of digits = %d\n", product(n));

    return 0;
}

int product(int n)
{
    if (n < 10)
    {
        return n;                       // base case: one digit
    }
    return (n % 10) * product(n / 10);
}

/*
Sample Input:
2345

Sample Output:
Enter a non-negative number: Product of digits = 120
*/
