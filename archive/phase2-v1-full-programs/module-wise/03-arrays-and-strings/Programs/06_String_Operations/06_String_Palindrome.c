/*
 * Program : String Palindrome
 * Concept : Compare the first and last characters, moving inward
 * Level   : Logic
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char str[50];
    int left, right, is_palindrome = 1;

    printf("Enter a word: ");
    if (scanf("%49s", str) != 1)
    {
        return 1;
    }

    left = 0;
    right = (int) strlen(str) - 1;

    while (left < right)
    {
        if (str[left] != str[right])
        {
            is_palindrome = 0;
            break;
        }
        left++;
        right--;
    }

    if (is_palindrome)
    {
        printf("%s is a palindrome.\n", str);
    }
    else
    {
        printf("%s is not a palindrome.\n", str);
    }

    return 0;
}

/*
Sample Input:
madam

Sample Output:
Enter a word: madam is a palindrome.

Sample Input:
coder

Sample Output:
Enter a word: coder is not a palindrome.
*/
