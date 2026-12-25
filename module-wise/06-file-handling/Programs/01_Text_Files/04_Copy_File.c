// Copy One File to Another

#include <stdio.h>

int main(void)
{
    FILE *src, *dest;
    int ch;

    src = fopen("notes.txt", "r");
    if (src == NULL)
    {
        printf("Run 03_Line_and_Character_IO first\n");
        return 1;
    }

    dest = fopen("copy.txt", "w");
    if (dest == NULL)
    {
        fclose(src);
        return 1;
    }

    while ((ch = fgetc(src)) != EOF)
        fputc(ch, dest);

    fclose(src);
    fclose(dest);
    printf("notes.txt copied to copy.txt\n");

    return 0;
}

/*
Output: notes.txt copied to copy.txt
*/
