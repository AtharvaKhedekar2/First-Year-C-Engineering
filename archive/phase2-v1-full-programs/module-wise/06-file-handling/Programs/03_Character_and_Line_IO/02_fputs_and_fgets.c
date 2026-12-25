/*
 * Program : fputs() and fgets()
 * Concept : Writing and reading a file one line at a time
 * Level   : Basic
 * Creates : notes.txt (used by the next two programs)
 */

#include <stdio.h>

int main(void)
{
    char line[80];
    int number = 0;
    FILE *fp = fopen("notes.txt", "w");

    if (fp == NULL)
    {
        return 1;
    }
    fputs("C was developed by Dennis Ritchie.\n", fp);     // fputs adds no '\n'
    fputs("Files keep data after the program ends.\n", fp);
    fputs("Always close what you open.\n", fp);
    fclose(fp);

    fp = fopen("notes.txt", "r");
    if (fp == NULL)
    {
        return 1;
    }
    // fgets stops at '\n', at sizeof(line) - 1 chars, or returns NULL at EOF
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        number++;
        printf("%d: %s", number, line);
    }
    fclose(fp);

    return 0;
}

/*
Output:
1: C was developed by Dennis Ritchie.
2: Files keep data after the program ends.
3: Always close what you open.
*/
