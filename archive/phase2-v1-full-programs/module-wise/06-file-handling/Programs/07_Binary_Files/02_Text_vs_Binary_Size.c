/*
 * Program : Text File vs Binary File
 * Concept : Text stores digits as characters; binary stores the raw bytes
 * Level   : Application
 */

#include <stdio.h>

long file_size(const char *name);

int main(void)
{
    int number = 1234567;
    FILE *fp;

    fp = fopen("number.txt", "w");          // text: '1' '2' ... '7'
    if (fp == NULL)
    {
        return 1;
    }
    fprintf(fp, "%d", number);
    fclose(fp);

    fp = fopen("number.dat", "wb");         // binary: sizeof(int) bytes
    if (fp == NULL)
    {
        return 1;
    }
    fwrite(&number, sizeof(number), 1, fp);
    fclose(fp);

    printf("Text file   : %ld bytes (one per digit, readable in an editor)\n",
           file_size("number.txt"));
    printf("Binary file : %ld bytes (sizeof(int), not human-readable)\n",
           file_size("number.dat"));

    return 0;
}

long file_size(const char *name)
{
    long size;
    FILE *fp = fopen(name, "rb");

    if (fp == NULL)
    {
        return -1;
    }
    fseek(fp, 0, SEEK_END);     // go to the end; the position is the size
    size = ftell(fp);
    fclose(fp);

    return size;
}

/*
Output (binary size may vary by compiler; GCC 6.3 MinGW shown):
Text file   : 7 bytes (one per digit, readable in an editor)
Binary file : 4 bytes (sizeof(int), not human-readable)
*/
