/*
 * Program : Armstrong Number
 * Concept : Two loops: count the digits, then add digit^count (Lab Exp. 07)
 * Level   : Logic
 * Example : 153 = 1^3 + 5^3 + 3^3
 * Note    : Input is limited to 0-99999 so the sum fits in an int.
 */

#include <stdio.h>

int main(void)
{
    int number, temp, digits = 0, sum = 0;

    printf("Enter a number (0-99999): ");

    if (scanf("%d", &number) != 1 || number < 0 || number > 99999)
    {
        printf("Invalid input.\n");
        return 1;
    }

    // Count the digits
    temp = number;
    while (temp > 0)
    {
        digits++;
        temp = temp / 10;
    }

    // Add each digit raised to the power 'digits'
    temp = number;
    while (temp > 0)
    {
        int digit = temp % 10;
        int power = 1;

        for (int i = 1; i <= digits; i++)
        {
            power = power * digit;
        }

        sum = sum + power;
        temp = temp / 10;
    }

    if (sum == number)
    {
        printf("%d is an Armstrong number.\n", number);
    }
    else
    {
        printf("%d is not an Armstrong number.\n", number);
    }

    return 0;
}

/*
Sample Input:
153

Sample Output:
Enter a number (0-99999): 153 is an Armstrong number.

Sample Input:
9474

Sample Output:
Enter a number (0-99999): 9474 is an Armstrong number.

Sample Input:
123

Sample Output:
Enter a number (0-99999): 123 is not an Armstrong number.
*/
