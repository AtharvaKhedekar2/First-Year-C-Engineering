// String Operations Without Library Functions

#include <stdio.h>

int main(void)
{
    char s[] = "hello";
    char copy[10];
    int len = 0, i;

    while (s[len] != '\0')              // length
        len++;
    printf("Length = %d\n", len);

    for (i = 0; i <= len; i++)          // copy, including '\0'
        copy[i] = s[i];
    printf("Copy = %s\n", copy);

    printf("Reverse = ");
    for (i = len - 1; i >= 0; i--)
        printf("%c", s[i]);
    printf("\n");

    for (i = 0; i < len; i++)           // 'a' - 'A' = 32
        if (s[i] >= 'a' && s[i] <= 'z')
            s[i] = s[i] - 32;
    printf("Uppercase = %s\n", s);

    return 0;
}

/*
Output:
Length = 5
Copy = hello
Reverse = olleh
Uppercase = HELLO
*/
