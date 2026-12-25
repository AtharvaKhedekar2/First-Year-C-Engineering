// Call by Value vs Call by Reference (swap)

#include <stdio.h>

void swap_value(int a, int b)           // receives copies
{
    int temp = a;

    a = b;
    b = temp;
    printf("Inside swap_value: a = %d, b = %d\n", a, b);
}

void swap_reference(int *a, int *b)     // receives addresses
{
    int temp = *a;

    *a = *b;
    *b = temp;
}

int main(void)
{
    int x = 10, y = 20;

    swap_value(x, y);
    printf("After call by value: x = %d, y = %d\n", x, y);

    swap_reference(&x, &y);
    printf("After call by reference: x = %d, y = %d\n", x, y);

    return 0;
}

/*
Output:
Inside swap_value: a = 20, b = 10
After call by value: x = 10, y = 20
After call by reference: x = 20, y = 10
*/
