// Write and Read Student Records (fprintf and fscanf)

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int roll, marks;
    char name[20];

    fp = fopen("marks.txt", "w");       // "w" creates or empties the file
    if (fp == NULL)
        return 1;
    fprintf(fp, "1 Asha 82\n2 Ravi 91\n3 Neha 77\n");
    fclose(fp);

    fp = fopen("marks.txt", "r");
    if (fp == NULL)
        return 1;
    while (fscanf(fp, "%d %19s %d", &roll, name, &marks) == 3)
        printf("%d %-5s %d\n", roll, name, marks);
    fclose(fp);

    return 0;
}

/*
Output:
1 Asha  82
2 Ravi  91
3 Neha  77
*/
