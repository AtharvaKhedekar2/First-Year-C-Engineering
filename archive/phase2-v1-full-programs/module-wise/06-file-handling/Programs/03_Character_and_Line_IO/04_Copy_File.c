/*
 * Program : Copy One File to Another
 * Concept : Two FILE pointers: read from one, write to the other
 * Level   : Logic
 * Try     : notes.txt -> backup.txt
 */

#include <stdio.h>

int main(void)
{
    char source_name[50], target_name[50];
    FILE *source, *target;
    int ch, count = 0;

    printf("Source and target file names: ");
    if (scanf("%49s %49s", source_name, target_name) != 2)
    {
        return 1;
    }

    source = fopen(source_name, "r");
    if (source == NULL)
    {
        printf("Cannot open %s\n", source_name);
        return 1;
    }

    target = fopen(target_name, "w");
    if (target == NULL)
    {
        printf("Cannot create %s\n", target_name);
        fclose(source);                 // close what was already opened
        return 1;
    }

    while ((ch = fgetc(source)) != EOF)
    {
        fputc(ch, target);
        count++;
    }

    fclose(source);
    fclose(target);
    printf("Copied %d characters to %s\n", count, target_name);

    return 0;
}

/*
Sample Input:
notes.txt backup.txt

Sample Output:
Source and target file names: Copied 103 characters to backup.txt
*/
