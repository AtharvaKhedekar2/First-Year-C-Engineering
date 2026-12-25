// Print a String and Its Length Using a Pointer

#include <stdio.h>

int main(void)
{
    char s[] = "Pointer";
    char *p = s;
    int len = 0;

    while (*p != '\0')                  // stop at the null character
    {
        putchar(*p);
        p++;
        len++;
    }
    printf("\nLength = %d\n", len);

    return 0;
}

/*
Output:
Pointer
Length = 7
*/
