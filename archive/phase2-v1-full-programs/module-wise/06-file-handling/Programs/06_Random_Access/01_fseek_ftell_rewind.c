/*
 * Program : Random Access with fseek(), ftell() and rewind()
 * Concept : Jump to any byte position instead of reading from the start
 * Level   : Application
 * Note    : ftell() and fgetc() are called in separate statements: the order
 *           in which a function's arguments are evaluated is unspecified.
 *           Binary mode ("wb+") is used because byte offsets are exact
 *           only for binary streams.
 *
 *   fseek(fp, offset, SEEK_SET / SEEK_CUR / SEEK_END)
 *   ftell(fp)  -> current position     rewind(fp) -> back to position 0
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("letters.dat", "wb+");     // write, then read back
    long pos;
    int ch;

    if (fp == NULL)
    {
        return 1;
    }
    fputs("ABCDEFGHIJ", fp);                    // positions 0 to 9

    fseek(fp, 4, SEEK_SET);                     // 4 bytes from the start
    pos = ftell(fp);
    ch = fgetc(fp);
    printf("At position %ld: %c\n", pos, ch);

    fseek(fp, 2, SEEK_CUR);                     // skip 2 more bytes
    pos = ftell(fp);
    ch = fgetc(fp);
    printf("At position %ld: %c\n", pos, ch);

    fseek(fp, -1, SEEK_END);                    // last byte
    pos = ftell(fp);
    ch = fgetc(fp);
    printf("At position %ld: %c\n", pos, ch);

    rewind(fp);
    ch = fgetc(fp);
    printf("After rewind:  %c\n", ch);

    fclose(fp);

    return 0;
}

/*
Output:
At position 4: E
At position 7: H
At position 9: J
After rewind:  A
*/
