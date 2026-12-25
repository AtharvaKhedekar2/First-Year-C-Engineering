/*
 * Program : Count Characters, Words and Lines in a File
 * Concept : Processing a file character by character with fgetc()
 * Level   : Logic
 * Try     : notes.txt (created by 02_fputs_and_fgets.c)
 */

#include <stdio.h>
#include <ctype.h>

int main(void)
{
    char filename[50];
    FILE *fp;
    int ch, chars = 0, words = 0, lines = 0, in_word = 0;

    printf("Enter file name: ");
    if (scanf("%49s", filename) != 1)
    {
        return 1;
    }

    fp = fopen(filename, "r");
    if (fp == NULL)
    {
        printf("Cannot open %s\n", filename);
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        chars++;
        if (ch == '\n')
        {
            lines++;
        }
        if (isspace(ch))
        {
            in_word = 0;
        }
        else if (!in_word)
        {
            in_word = 1;
            words++;
        }
    }
    fclose(fp);

    printf("Characters = %d, Words = %d, Lines = %d\n", chars, words, lines);

    return 0;
}

/*
Sample Input:
notes.txt

Sample Output:
Enter file name: Characters = 103, Words = 18, Lines = 3

Sample Input:
nothing.txt

Sample Output:
Enter file name: Cannot open nothing.txt
*/
