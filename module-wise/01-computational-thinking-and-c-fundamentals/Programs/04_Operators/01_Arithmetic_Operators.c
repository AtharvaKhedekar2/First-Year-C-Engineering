/*
 * Program : Arithmetic Operators
 * Concept : +  -  *  /  %
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int a = 17, b = 5;

    printf("a + b = %d\n", a + b);
    printf("a - b = %d\n", a - b);
    printf("a * b = %d\n", a * b);
    printf("a / b = %d\n", a / b);   // integer division: fraction dropped
    printf("a %% b = %d\n", a % b);  // remainder

    return 0;
}

/*
Output:
a + b = 22
a - b = 12
a * b = 85
a / b = 3
a % b = 2
*/
