/*
 * Program : Handling a File Open Error
 * Concept : fopen returns NULL on failure; perror() explains why
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    FILE *fp = fopen("missing_file.txt", "r");  // "r" fails: no such file

    if (fp == NULL)
    {
        perror("missing_file.txt");     // prints the reason on stderr
        printf("Handled the error safely; nothing was read.\n");
        return 1;
    }

    fclose(fp);

    return 0;
}

/*
Output (the message from perror may vary by system):
missing_file.txt: No such file or directory
Handled the error safely; nothing was read.
*/
