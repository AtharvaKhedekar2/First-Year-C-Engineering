/*
 * Program : Appending to a File
 * Concept : Mode "a" adds to the end and keeps the existing content
 * Level   : Basic
 * Note    : Mode "w" would erase marks.txt first.
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("marks.txt", "a");     // creates the file if missing
    char line[60];

    if (fp == NULL)
    {
        printf("Could not open marks.txt\n");
        return 1;
    }
    fprintf(fp, "%d %s %.1f\n", 104, "Karan", 66.0);
    fclose(fp);

    // Read the whole file back, line by line, to see the result
    fp = fopen("marks.txt", "r");
    if (fp == NULL)
    {
        return 1;
    }
    while (fgets(line, sizeof(line), fp) != NULL)
    {
        printf("%s", line);
    }
    fclose(fp);

    return 0;
}

/*
Output (after running 01_Write_Using_fprintf.c once):
101 Asha 88.5
102 Ravi 72.0
103 Neha 91.0
104 Karan 66.0
*/
