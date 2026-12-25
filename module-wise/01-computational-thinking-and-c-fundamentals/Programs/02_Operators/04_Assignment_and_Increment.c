// Assignment and Increment/Decrement Operators

#include <stdio.h>

int main(void)
{
    int x = 10, y;

    x += 5;                             // x = x + 5
    x *= 2;                             // x = x * 2
    printf("x = %d\n", x);

    y = x++;                            // postfix: use x, then increase it
    printf("y = %d, x = %d\n", y, x);

    y = ++x;                            // prefix: increase x, then use it
    printf("y = %d, x = %d\n", y, x);

    x--;
    printf("x = %d\n", x);

    return 0;
}

/*
Output:
x = 30
y = 30, x = 31
y = 32, x = 32
x = 31
*/
