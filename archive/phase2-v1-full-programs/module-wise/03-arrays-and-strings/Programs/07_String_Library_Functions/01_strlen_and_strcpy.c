/*
 * Program : strlen() and strcpy()
 * Concept : Length and copy functions from <string.h>
 * Level   : Basic
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char course[] = "Problem Solving Using C";
    char copy[40];                  // must be big enough for the copy

    printf("Length = %d\n", (int) strlen(course));     // '\0' not counted

    strcpy(copy, course);           // strcpy(destination, source)
    printf("Copy   = %s\n", copy);

    return 0;
}

/*
Output:
Length = 23
Copy   = Problem Solving Using C
*/
