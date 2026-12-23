/*
 * Program : Palindrome Number
 * Concept : Reverse a copy of the number, then compare
 * Level   : Logic
 * Note    : Input is limited to 8 digits so the reverse fits in an int.
 */

#include <stdio.h>

int main(void)
{
    int number, temp, reverse = 0;

    printf("Enter a number (0-99999999): ");

    if (scanf("%d", &number) != 1 || number < 0 || number > 99999999)
    {
        printf("Invalid input.\n");
        return 1;
    }

    temp = number;          // work on a copy; keep the original
    while (temp > 0)
    {
        reverse = reverse * 10 + temp % 10;
        temp = temp / 10;
    }

    if (reverse == number)
    {
        printf("%d is a palindrome.\n", number);
    }
    else
    {
        printf("%d is not a palindrome.\n", number);
    }

    return 0;
}

/*
Sample Input:
12321

Sample Output:
Enter a number (0-99999999): 12321 is a palindrome.

Sample Input:
1230

Sample Output:
Enter a number (0-99999999): 1230 is not a palindrome.
*/
