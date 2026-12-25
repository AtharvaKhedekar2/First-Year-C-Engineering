/*
 * Program : Swap Using Call by Value
 * Concept : The function gets COPIES, so the caller's variables do not change
 * Level   : Application
 */

#include <stdio.h>

void swap(int a, int b);

int main(void)
{
    int x = 10, y = 20;

    swap(x, y);     // copies of 10 and 20 are passed
    printf("In main after swap : x = %d, y = %d\n", x, y);

    return 0;
}

void swap(int a, int b)
{
    int temp = a;
    a = b;
    b = temp;
    printf("Inside swap        : a = %d, b = %d\n", a, b);
}

/*
Output:
Inside swap        : a = 20, b = 10
In main after swap : x = 10, y = 20
*/
