// NULL Pointer, void Pointer and Function Pointer

#include <stdio.h>

int add(int a, int b)
{
    return a + b;
}

int main(void)
{
    int *np = NULL;                     // NULL: points nowhere
    int x = 7;
    void *vp = &x;                      // void: generic, cast before use
    int (*fp)(int, int) = add;          // function pointer

    if (np == NULL)
        printf("np is NULL\n");

    printf("Via void pointer: %d\n", *(int *) vp);
    printf("Via function pointer: %d\n", fp(3, 4));

    return 0;
}

/*
Output:
np is NULL
Via void pointer: 7
Via function pointer: 7
*/
