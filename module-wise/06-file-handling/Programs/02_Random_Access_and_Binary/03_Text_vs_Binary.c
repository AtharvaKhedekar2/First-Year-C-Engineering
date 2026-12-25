// Text File vs Binary File: the same number stored two ways

#include <stdio.h>

int main(void)
{
    int n = 1234567;
    FILE *fp;

    fp = fopen("num.txt", "w");
    if (fp == NULL)
        return 1;
    fprintf(fp, "%d", n);               // 7 characters
    printf("Text size = %ld bytes\n", ftell(fp));
    fclose(fp);

    fp = fopen("num.dat", "wb");
    if (fp == NULL)
        return 1;
    fwrite(&n, sizeof(n), 1, fp);       // raw bytes of the int
    printf("Binary size = %ld bytes\n", ftell(fp));
    fclose(fp);

    return 0;
}

/*
Output (binary size = sizeof(int), varies):
Text size = 7 bytes
Binary size = 4 bytes
*/
