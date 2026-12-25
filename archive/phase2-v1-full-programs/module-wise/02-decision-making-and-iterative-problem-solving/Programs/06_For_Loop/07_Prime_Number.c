/*
 * Program : Check Prime Number
 * Concept : Testing divisors with a loop and a flag variable
 * Level   : Logic
 * Logic   : n (> 1) is prime if no number from 2 to sqrt(n) divides it.
 *           i <= n / i is the same test as i * i <= n, without overflow.
 */

#include <stdio.h>

int main(void)
{
    int n, is_prime = 1;    // assume prime until a divisor is found

    printf("Enter a number: ");

    if (scanf("%d", &n) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (n < 2)
    {
        is_prime = 0;       // 0, 1 and negatives are not prime
    }

    for (int i = 2; i <= n / i && is_prime; i++)
    {
        if (n % i == 0)
        {
            is_prime = 0;
        }
    }

    if (is_prime)
    {
        printf("%d is a prime number.\n", n);
    }
    else
    {
        printf("%d is not a prime number.\n", n);
    }

    return 0;
}

/*
Sample Input:
29

Sample Output:
Enter a number: 29 is a prime number.

Sample Input:
91

Sample Output:
Enter a number: 91 is not a prime number.
*/
