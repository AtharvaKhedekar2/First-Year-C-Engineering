// Swap Two Numbers Using a Temporary Variable

#include <stdio.h>

int main(void)
{
    int a = 10, b = 20, temp;

    temp = a;
    a = b;
    b = temp;

    printf("a = %d, b = %d\n", a, b);

    return 0;
}

/*
Output: a = 20, b = 10
*/
