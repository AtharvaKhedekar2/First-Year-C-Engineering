/*
 * Program : Vowel or Consonant
 * Concept : Grouping several case labels (fall-through)
 * Level   : Application
 */

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char ch;

    printf("Enter a letter: ");

    if (scanf(" %c", &ch) != 1 || !isalpha((unsigned char) ch))
    {
        printf("That is not a letter.\n");
        return 1;
    }

    // Cases with no break "fall through" to the next statement
    switch (ch)
    {
        case 'a': case 'e': case 'i': case 'o': case 'u':
        case 'A': case 'E': case 'I': case 'O': case 'U':
            printf("%c is a vowel.\n", ch);
            break;
        default:
            printf("%c is a consonant.\n", ch);
    }

    return 0;
}

/*
Sample Input:
E

Sample Output:
Enter a letter: E is a vowel.

Sample Input:
k

Sample Output:
Enter a letter: k is a consonant.
*/
