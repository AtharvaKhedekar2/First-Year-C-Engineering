// getchar, putchar, fgets and puts (gets() is removed from C: use fgets)

#include <stdio.h>

int main(void)
{
    char name[30];
    int ch = getchar();                 // one character

    getchar();                          // skip the Enter key
    if (ch == EOF || fgets(name, sizeof(name), stdin) == NULL)
        return 1;

    puts("You typed:");                 // puts adds a new line
    putchar(ch);
    putchar('\n');
    fputs(name, stdout);                // name already ends with '\n'

    return 0;
}

/*
Input:
k
Asha Patil
Output:
You typed:
k
Asha Patil
*/
