/*
 * Program : Reverse a String
 * Concept : Swap characters from both ends towards the middle
 * Level   : Logic
 * Note    : strrev() is not part of standard C, so it is written by hand.
 */

#include <stdio.h>

int main(void)
{
    char str[50], temp;
    int length = 0;

    printf("Enter a word: ");
    if (scanf("%49s", str) != 1)
    {
        return 1;
    }

    while (str[length] != '\0')
    {
        length++;
    }

    for (int i = 0; i < length / 2; i++)
    {
        temp = str[i];
        str[i] = str[length - 1 - i];
        str[length - 1 - i] = temp;
    }

    printf("Reversed = %s\n", str);

    return 0;
}

/*
Sample Input:
hello

Sample Output:
Enter a word: Reversed = olleh
*/
