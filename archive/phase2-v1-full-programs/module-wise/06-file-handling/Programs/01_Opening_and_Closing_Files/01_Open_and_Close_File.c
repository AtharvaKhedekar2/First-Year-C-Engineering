/*
 * Program : Opening and Closing a File
 * Concept : fopen() returns a FILE pointer (or NULL); fclose() releases it
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    FILE *fp;

    fp = fopen("demo.txt", "w");    // "w": create (or empty) a file for writing

    if (fp == NULL)                 // always check before using fp
    {
        printf("Could not open demo.txt\n");
        return 1;
    }
    printf("demo.txt opened for writing.\n");

    if (fclose(fp) == 0)            // flushes data and disconnects the file
    {
        printf("demo.txt closed.\n");
    }

    return 0;
}

/*
Output:
demo.txt opened for writing.
demo.txt closed.
*/
