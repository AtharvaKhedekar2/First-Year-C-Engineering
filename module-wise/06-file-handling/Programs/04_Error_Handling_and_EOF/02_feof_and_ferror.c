/*
 * Program : feof() and ferror()
 * Concept : After a read fails, find out why: end of file or a real error
 * Level   : Application
 * Note    : Do not write while (!feof(fp)) { ... }. feof becomes true only
 *           AFTER a read has failed, so the last item is processed twice.
 *           Test the read function's return value instead.
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("eof_demo.txt", "w");
    int ch;

    if (fp == NULL)
    {
        return 1;
    }
    fputs("ABC", fp);
    fclose(fp);

    fp = fopen("eof_demo.txt", "r");
    if (fp == NULL)
    {
        return 1;
    }

    while ((ch = fgetc(fp)) != EOF)
    {
        printf("Read %c\n", ch);
    }

    if (feof(fp))
    {
        printf("Stopped: end of file reached.\n");
    }
    else if (ferror(fp))
    {
        printf("Stopped: a read error occurred.\n");
    }

    fclose(fp);

    return 0;
}

/*
Output:
Read A
Read B
Read C
Stopped: end of file reached.
*/
