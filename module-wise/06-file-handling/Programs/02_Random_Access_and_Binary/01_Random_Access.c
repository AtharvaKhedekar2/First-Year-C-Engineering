// Random Access: fseek, ftell and rewind

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int ch;

    fp = fopen("letters.txt", "wb+");   // binary mode: positions are exact
    if (fp == NULL)
        return 1;
    fputs("ABCDEFGHIJ", fp);

    fseek(fp, 4, SEEK_SET);             // 4 bytes from the start
    ch = fgetc(fp);
    printf("At 4: %c\n", ch);

    fseek(fp, -2, SEEK_END);            // 2 bytes before the end
    ch = fgetc(fp);
    printf("Near end: %c\n", ch);
    printf("Position = %ld\n", ftell(fp));

    rewind(fp);                         // back to the start
    ch = fgetc(fp);
    printf("After rewind: %c\n", ch);

    fclose(fp);

    return 0;
}

/*
Output:
At 4: E
Near end: I
Position = 9
After rewind: A
*/
