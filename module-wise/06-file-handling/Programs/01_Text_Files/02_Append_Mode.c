// Append Mode
// Modes: "r" read, "w" write (erase), "a" append, add "+" for read and write

#include <stdio.h>

int main(void)
{
    FILE *fp;
    char line[50];

    fp = fopen("marks.txt", "a");       // adds at the end, keeps old data
    if (fp == NULL)
        return 1;
    fprintf(fp, "4 Karan 68\n");
    fclose(fp);

    fp = fopen("marks.txt", "r");
    if (fp == NULL)
        return 1;
    while (fgets(line, sizeof(line), fp) != NULL)
        printf("%s", line);
    fclose(fp);

    return 0;
}

/*
Output (after running 01_Write_and_Read_File):
1 Asha 82
2 Ravi 91
3 Neha 77
4 Karan 68
*/
