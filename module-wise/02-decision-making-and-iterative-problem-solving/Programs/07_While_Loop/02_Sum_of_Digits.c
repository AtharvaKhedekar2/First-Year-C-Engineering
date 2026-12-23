/*
 * Program : Sum of Digits
 * Concept : Extracting digits with % 10 and / 10
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int number, sum = 0;

    printf("Enter a non-negative number: ");

    if (scanf("%d", &number) != 1 || number < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    while (number > 0)
    {
        sum = sum + number % 10;    // add the last digit
        number = number / 10;       // remove the last digit
    }

    printf("Sum of digits = %d\n", sum);

    return 0;
}

/*
Sample Input:
4721

Sample Output:
Enter a non-negative number: Sum of digits = 14
*/
