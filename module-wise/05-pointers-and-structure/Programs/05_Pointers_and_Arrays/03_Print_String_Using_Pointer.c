/*
 * Program : Print a String Using a Pointer (Lab Experiment 18)
 * Concept : Move a char pointer along the string until '\0'
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    char name[] = "Pointer";
    char *p = name;
    int length = 0;

    while (*p != '\0')
    {
        printf("%c ", *p);
        p++;
        length++;
    }
    printf("\nLength = %d\n", length);

    return 0;
}

/*
Output:
P o i n t e r
Length = 7
*/
