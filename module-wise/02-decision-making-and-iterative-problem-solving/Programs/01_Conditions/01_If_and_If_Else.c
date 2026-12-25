// Simple if and if-else

#include <stdio.h>

int main(void)
{
    int x = 30, y = 20;

    if (x > 0)
        printf("x is positive\n");

    if (x > y)
        printf("x is greater\n");
    else
        printf("y is greater or equal\n");

    return 0;
}

/*
Output:
x is positive
x is greater
*/
