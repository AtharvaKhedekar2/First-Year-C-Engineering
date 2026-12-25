/*
 * Program : Function Returning a Pointer
 * Concept : Return the address of something that still exists after return
 * Level   : Application
 * Note    : Never return the address of a local variable: it is destroyed
 *           when the function ends (a dangling pointer).
 */

#include <stdio.h>

int *larger(int *a, int *b);

int main(void)
{
    int x = 15, y = 40;
    int *p = larger(&x, &y);    // p points to y

    printf("Larger value = %d\n", *p);

    *p = 0;                     // changes y through the returned pointer
    printf("x = %d, y = %d\n", x, y);

    return 0;
}

int *larger(int *a, int *b)
{
    if (*a > *b)
    {
        return a;               // safe: x and y live in main
    }
    return b;
}

/*
Output:
Larger value = 40
x = 15, y = 0
*/
