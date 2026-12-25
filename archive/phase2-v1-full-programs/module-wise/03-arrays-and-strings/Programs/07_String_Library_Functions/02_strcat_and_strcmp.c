/*
 * Program : strcat() and strcmp()
 * Concept : Joining and comparing strings with <string.h>
 * Level   : Basic
 * Note    : strcmp returns 0 if equal, < 0 if s1 comes first, > 0 otherwise.
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char greeting[30] = "Good ";    // room for the joined text

    strcat(greeting, "Morning");    // appends to greeting
    printf("strcat : %s\n", greeting);

    printf("strcmp(\"cat\", \"cat\") == 0 : %d\n", strcmp("cat", "cat") == 0);
    printf("strcmp(\"cat\", \"dog\") <  0 : %d\n", strcmp("cat", "dog") < 0);
    printf("strcmp(\"dog\", \"cat\") >  0 : %d\n", strcmp("dog", "cat") > 0);

    return 0;
}

/*
Output:
strcat : Good Morning
strcmp("cat", "cat") == 0 : 1
strcmp("cat", "dog") <  0 : 1
strcmp("dog", "cat") >  0 : 1
*/
