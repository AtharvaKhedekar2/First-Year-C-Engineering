/*
 * Program : continue Statement
 * Concept : continue skips the rest of this pass and goes to the next one
 * Level   : Basic
 * Task    : Add only the positive numbers among 5 inputs.
 */

#include <stdio.h>

int main(void)
{
    int number, sum = 0;

    printf("Enter 5 numbers: ");

    for (int i = 1; i <= 5; i++)
    {
        if (scanf("%d", &number) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        if (number < 0)
        {
            continue;       // skip negatives; go to i++
        }

        sum = sum + number;
    }

    printf("Sum of positive numbers = %d\n", sum);

    return 0;
}

/*
Sample Input:
4 -2 7 -9 1

Sample Output:
Enter 5 numbers: Sum of positive numbers = 12
*/
