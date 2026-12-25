/*
 * Program : fputc() and fgetc()
 * Concept : Writing and reading a file one character at a time
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    char text[] = "File I/O in C";
    FILE *fp = fopen("chars.txt", "w");
    int ch, count = 0;      // int: fgetc returns EOF, which is not a char

    if (fp == NULL)
    {
        return 1;
    }
    for (int i = 0; text[i] != '\0'; i++)
    {
        fputc(text[i], fp);
    }
    fclose(fp);

    fp = fopen("chars.txt", "r");
    if (fp == NULL)
    {
        return 1;
    }
    while ((ch = fgetc(fp)) != EOF)     // read, then test for end of file
    {
        putchar(ch);
        count++;
    }
    fclose(fp);

    printf("\nCharacters read = %d\n", count);

    return 0;
}

/*
Output:
File I/O in C
Characters read = 13
*/
