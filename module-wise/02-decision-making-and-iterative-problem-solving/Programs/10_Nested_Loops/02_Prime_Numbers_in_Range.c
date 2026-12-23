/*
 * Program : Prime Numbers in a Range
 * Concept : Outer loop picks each number; inner loop tests its divisors
 * Level   : Logic
 */

#include <stdio.h>

int main(void)
{
    int low, high;

    printf("Enter range (low high): ");

    if (scanf("%d %d", &low, &high) != 2 || low > high)
    {
        printf("Invalid range.\n");
        return 1;
    }

    printf("Primes:");

    for (int n = low; n <= high; n++)
    {
        int is_prime = (n >= 2);

        for (int i = 2; i <= n / i && is_prime; i++)
        {
            if (n % i == 0)
            {
                is_prime = 0;
            }
        }

        if (is_prime)
        {
            printf(" %d", n);
        }
    }
    printf("\n");

    return 0;
}

/*
Sample Input:
10 50

Sample Output:
Enter range (low high): Primes: 11 13 17 19 23 29 31 37 41 43 47
*/
