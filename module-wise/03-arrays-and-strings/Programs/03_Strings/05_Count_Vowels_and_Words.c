// Count Vowels and Words in a Line

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char s[100];
    int i, vowels = 0, words = 0, inWord = 0;
    char c;

    if (fgets(s, sizeof(s), stdin) == NULL)
        return 1;

    for (i = 0; s[i] != '\0'; i++)
    {
        c = (char) tolower((unsigned char) s[i]);
        if (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u')
            vowels++;

        if (isspace((unsigned char) s[i]))
            inWord = 0;
        else if (!inWord)               // a new word starts here
        {
            inWord = 1;
            words++;
        }
    }

    printf("Vowels = %d, Words = %d\n", vowels, words);

    return 0;
}

/*
Input: C is a simple language
Output: Vowels = 8, Words = 5
*/
