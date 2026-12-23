/*
 * Program : File Opening Modes
 * Concept : "w" erases, "a" appends, "r" reads
 * Level   : Basic
 *
 *   Mode   File exists          File missing   Use
 *   "r"    read from start      NULL           read
 *   "w"    contents erased      created        write
 *   "a"    write at the end     created        add
 *   "r+"   read and write       NULL           update
 *   "w+"   erased, read/write   created        new file, read back
 *   "a+"   read, write at end   created        add, read back
 *   Add "b" (e.g. "rb", "wb") for binary files.
 */

#include <stdio.h>

void show(const char *name);

int main(void)
{
    FILE *fp;

    fp = fopen("modes.txt", "w");
    if (fp == NULL)
    {
        return 1;
    }
    fputs("first\n", fp);
    fclose(fp);
    show("after \"w\"");

    fp = fopen("modes.txt", "a");
    if (fp == NULL)
    {
        return 1;
    }
    fputs("second\n", fp);
    fclose(fp);
    show("after \"a\"");

    fp = fopen("modes.txt", "w");       // opening with "w" again erases
    if (fp == NULL)
    {
        return 1;
    }
    fputs("third\n", fp);
    fclose(fp);
    show("after \"w\" again");

    return 0;
}

void show(const char *label)
{
    char line[40];
    FILE *fp = fopen("modes.txt", "r");

    printf("%s:\n", label);
    if (fp == NULL)
    {
        return;
    }
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("  %s", line);
    }
    fclose(fp);
}

/*
Output:
after "w":
  first
after "a":
  first
  second
after "w" again:
  third
*/
