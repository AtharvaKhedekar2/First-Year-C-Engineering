/*
 * Program : Pointer to a Function
 * Concept : A function's name is its address; it can be stored and called
 * Level   : Application
 */

#include <stdio.h>

int add(int a, int b);
int multiply(int a, int b);

int main(void)
{
    int (*operation)(int, int);     // pointer to a function taking (int, int)

    operation = add;
    printf("add      : %d\n", operation(6, 4));

    operation = multiply;           // the same call now does something else
    printf("multiply : %d\n", operation(6, 4));

    return 0;
}

int add(int a, int b)
{
    return a + b;
}

int multiply(int a, int b)
{
    return a * b;
}

/*
Output:
add      : 10
multiply : 24
*/
