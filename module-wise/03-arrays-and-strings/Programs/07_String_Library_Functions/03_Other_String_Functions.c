/*
 * Program : Other String Functions
 * Concept : strncpy(), strncmp(), strchr() and strstr()
 * Level   : Basic
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char text[] = "programming in C";
    char part[10];

    strncpy(part, text, 7);         // copy only the first 7 characters
    part[7] = '\0';                 // strncpy may not add '\0' itself
    printf("strncpy : %s\n", part);

    // compare only the first 3 characters
    printf("strncmp : %d\n", strncmp("progress", text, 3) == 0);

    // strchr / strstr return a pointer to the match, or NULL
    printf("strchr  : %s\n", strchr(text, 'g'));
    printf("strstr  : %s\n", strstr(text, "in"));

    return 0;
}

/*
Output:
strncpy : program
strncmp : 1
strchr  : gramming in C
strstr  : ing in C
*/
