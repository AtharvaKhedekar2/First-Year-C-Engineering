// String Declaration, Initialization and Input

#include <stdio.h>
#include <string.h>

int main(void)
{
    char city[] = "Pune";               // compiler adds '\0' at the end
    char name[20];

    printf("%s has %d characters\n", city, (int) strlen(city));
    printf("Size with '\\0' = %d\n", (int) sizeof(city));

    if (scanf("%19s", name) != 1)       // %19s leaves room for '\0'
        return 1;
    printf("Hello, %s\n", name);

    return 0;
}

/*
Input: Ravi
Output:
Pune has 4 characters
Size with '\0' = 5
Hello, Ravi
*/
