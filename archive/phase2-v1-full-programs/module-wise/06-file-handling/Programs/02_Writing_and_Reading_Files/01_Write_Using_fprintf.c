/*
 * Program : Writing to a File with fprintf()
 * Concept : fprintf works like printf, with a FILE pointer first
 * Level   : Basic
 * Creates : marks.txt in the current folder, containing
 *             101 Asha 88.5
 *             102 Ravi 72.0
 *             103 Neha 91.0
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("marks.txt", "w");

    if (fp == NULL)
    {
        printf("Could not create marks.txt\n");
        return 1;
    }

    fprintf(fp, "%d %s %.1f\n", 101, "Asha", 88.5);
    fprintf(fp, "%d %s %.1f\n", 102, "Ravi", 72.0);
    fprintf(fp, "%d %s %.1f\n", 103, "Neha", 91.0);

    fclose(fp);
    printf("3 records written to marks.txt\n");

    return 0;
}

/*
Output:
3 records written to marks.txt
*/
