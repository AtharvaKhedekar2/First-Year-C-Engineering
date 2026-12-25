// Categories of Functions (by arguments and return value)

#include <stdio.h>

void line(void)                         // no arguments, no return value
{
    printf("----------\n");
}

void show(int x)                        // arguments, no return value
{
    printf("Value = %d\n", x);
}

int get_ten(void)                       // no arguments, return value
{
    return 10;
}

int add(int a, int b)                   // arguments and return value
{
    return a + b;
}

int main(void)
{
    line();
    show(25);
    printf("Got %d\n", get_ten());
    printf("Sum = %d\n", add(4, 5));
    printf("Nested = %d\n", add(get_ten(), add(1, 2)));    // nesting
    line();

    return 0;
}

/*
Output:
----------
Value = 25
Got 10
Sum = 9
Nested = 13
----------
*/
