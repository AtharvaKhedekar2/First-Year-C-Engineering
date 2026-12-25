/*
 * Program : Count Vowels and Consonants
 * Concept : Classifying each character of a line
 * Level   : Application
 */

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char line[100];
    int vowels = 0, consonants = 0;

    printf("Enter a sentence: ");
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        return 1;
    }

    for (int i = 0; line[i] != '\0'; i++)
    {
        char ch = (char) tolower((unsigned char) line[i]);

        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u')
        {
            vowels++;
        }
        else if (ch >= 'a' && ch <= 'z')
        {
            consonants++;
        }
        // digits, spaces and punctuation are not counted
    }

    printf("Vowels = %d, Consonants = %d\n", vowels, consonants);

    return 0;
}

/*
Sample Input:
C is Fun!

Sample Output:
Enter a sentence: Vowels = 2, Consonants = 4
*/
