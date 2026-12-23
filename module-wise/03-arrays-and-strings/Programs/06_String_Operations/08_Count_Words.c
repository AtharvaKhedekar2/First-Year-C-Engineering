/*
 * Program : Count Words in a Sentence
 * Concept : A new word starts where a non-space follows a space
 * Level   : Logic
 */

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char line[100];
    int words = 0, in_word = 0;

    printf("Enter a sentence: ");
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        return 1;
    }

    for (int i = 0; line[i] != '\0'; i++)
    {
        if (isspace((unsigned char) line[i]))
        {
            in_word = 0;            // a space ends the current word
        }
        else if (!in_word)
        {
            in_word = 1;            // first letter of a new word
            words++;
        }
    }

    printf("Words = %d\n", words);

    return 0;
}

/*
Sample Input:
  Learning   C step by step

Sample Output:
Enter a sentence: Words = 5
*/
