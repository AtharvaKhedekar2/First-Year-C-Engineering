// Error Handling: fopen failure, perror, feof and ferror

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int ch;

    fp = fopen("missing.txt", "r");
    if (fp == NULL)
        perror("missing.txt");          // prints the reason

    fp = fopen("notes.txt", "r");
    if (fp == NULL)
        return 1;
    while ((ch = fgetc(fp)) != EOF)
        ;                               // read to the end

    if (feof(fp))
        printf("Reached end of file\n");
    if (ferror(fp))
        printf("A read error occurred\n");
    fclose(fp);

    return 0;
}

/*
Output (error text varies):
missing.txt: No such file or directory
Reached end of file
*/
