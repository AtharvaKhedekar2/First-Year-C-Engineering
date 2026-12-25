/*
 * Program : Check Even or Odd
 * Concept : Modulus operator and if-else
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter a number: ");

    if (scanf("%d", &number) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    // An even number leaves remainder 0 when divided by 2
    if (number % 2 == 0)
    {
        printf("%d is even.\n", number);
    }
    else
    {
        printf("%d is odd.\n", number);
    }

    return 0;
}

/*
Sample Input:
7

Sample Output:
Enter a number: 7 is odd.

Sample Input:
-4

Sample Output:
Enter a number: -4 is even.
*/
