// String Palindrome

#include <stdio.h>
#include <string.h>

int main(void)
{
    char s[50];
    int i, j, palindrome = 1;

    if (scanf("%49s", s) != 1)
        return 1;

    for (i = 0, j = (int) strlen(s) - 1; i < j; i++, j--)
    {
        if (s[i] != s[j])               // compare from both ends
        {
            palindrome = 0;
            break;
        }
    }

    if (palindrome)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}

/*
Input: madam
Output: Palindrome
*/
