/*
 * Program : Reverse a Number
 * Concept : Building a new number digit by digit
 * Level   : Logic
 * Logic   : reverse = reverse * 10 + last digit, repeated until number is 0.
 * Note    : Input is limited to 8 digits so the reverse fits in an int.
 */

#include <stdio.h>

int main(void)
{
    int number, reverse = 0;

    printf("Enter a number (0-99999999): ");

    if (scanf("%d", &number) != 1 || number < 0 || number > 99999999)
    {
        printf("Invalid input.\n");
        return 1;
    }

    while (number > 0)
    {
        reverse = reverse * 10 + number % 10;
        number = number / 10;
    }

    printf("Reversed number = %d\n", reverse);

    return 0;
}

/*
Sample Input:
12345

Sample Output:
Enter a number (0-99999999): Reversed number = 54321
*/
