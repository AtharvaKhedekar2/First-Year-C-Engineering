/*
 * Program : Increment and Decrement Operators
 * Concept : Prefix (++x) changes first; postfix (x++) uses the old value first
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int x = 5, y, z;

    y = x++;    // y gets 5, then x becomes 6
    printf("After y = x++ : x = %d, y = %d\n", x, y);

    z = ++x;    // x becomes 7, then z gets 7
    printf("After z = ++x : x = %d, z = %d\n", x, z);

    x--;        // used alone, x-- and --x do the same thing
    printf("After x--     : x = %d\n", x);

    // Never write x = x++ or printf("%d %d", x++, x++): undefined behaviour

    return 0;
}

/*
Output:
After y = x++ : x = 6, y = 5
After z = ++x : x = 7, z = 7
After x--     : x = 6
*/
