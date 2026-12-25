/*
 * Program : puts() and fgets()
 * Concept : Reading a whole line safely; printing a string
 * Level   : Basic
 * Note    : gets() was removed from C (C11) because it can overflow
 *           the array. Use fgets(), which stops at the array size.
 */

#include <stdio.h>

int main(void)
{
    char name[50];

    puts("Enter your full name:");      // puts adds a newline itself

    // Reads at most 49 characters, including spaces; keeps the '\n'
    if (fgets(name, sizeof(name), stdin) == NULL)
    {
        return 1;
    }

    printf("Hello, %s", name);          // name already ends with '\n'

    return 0;
}

/*
Sample Input:
Asha Patil

Sample Output:
Enter your full name:
Hello, Asha Patil
*/
