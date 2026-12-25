// String Library Functions: strlen, strcpy, strcat, strcmp

#include <stdio.h>
#include <string.h>

int main(void)
{
    char s1[30] = "Good";
    char s2[] = " Morning";
    char copy[30];

    printf("Length = %d\n", (int) strlen(s1));

    strcpy(copy, s1);                   // copy = "Good"
    printf("Copy = %s\n", copy);

    strcat(s1, s2);                     // s1 must have space for both
    printf("Joined = %s\n", s1);

    if (strcmp(copy, "Good") == 0)      // 0 means equal
        printf("Strings are equal\n");

    return 0;
}

/*
Output:
Length = 4
Copy = Good
Joined = Good Morning
Strings are equal
*/
