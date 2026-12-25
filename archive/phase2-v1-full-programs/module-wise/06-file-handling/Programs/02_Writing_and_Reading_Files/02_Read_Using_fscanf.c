/*
 * Program : Reading from a File with fscanf()
 * Concept : Read with the same format that was used to write
 * Level   : Basic
 * Needs   : marks.txt (run 01_Write_Using_fprintf.c first)
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("marks.txt", "r");
    int roll;
    char name[20];
    float marks;

    if (fp == NULL)
    {
        printf("Cannot open marks.txt. Run 01_Write_Using_fprintf.c first.\n");
        return 1;
    }

    // fscanf returns the number of items read; stop when a full record fails
    while (fscanf(fp, "%d %19s %f", &roll, name, &marks) == 3)
    {
        printf("Roll %d  %-6s %.1f\n", roll, name, marks);
    }

    fclose(fp);

    return 0;
}

/*
Output (after running 01_Write_Using_fprintf.c):
Roll 101  Asha   88.5
Roll 102  Ravi   72.0
Roll 103  Neha   91.0
*/
