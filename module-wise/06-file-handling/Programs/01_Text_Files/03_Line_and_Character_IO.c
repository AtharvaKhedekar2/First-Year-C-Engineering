// fputs/fgets for Lines, fputc/fgetc for Characters

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int ch, chars = 0, lines = 0;

    fp = fopen("notes.txt", "w");
    if (fp == NULL)
        return 1;
    fputs("C is simple.\n", fp);
    fputs("Files store data.\n", fp);
    fputc('!', fp);
    fclose(fp);

    fp = fopen("notes.txt", "r");
    if (fp == NULL)
        return 1;
    while ((ch = fgetc(fp)) != EOF)     // read one character at a time
    {
        putchar(ch);
        chars++;
        if (ch == '\n')
            lines++;
    }
    fclose(fp);

    printf("\nCharacters = %d, Lines = %d\n", chars, lines);

    return 0;
}

/*
Output:
C is simple.
Files store data.
!
Characters = 32, Lines = 2
*/
