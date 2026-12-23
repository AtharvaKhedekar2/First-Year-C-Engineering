/*
 * Program : Logical Operators
 * Concept : &&  ||  !  and short-circuit evaluation
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int age = 19, marks = 72, x = 0;

    printf("age >= 18 && marks >= 75 : %d\n", age >= 18 && marks >= 75);
    printf("age >= 18 || marks >= 75 : %d\n", age >= 18 || marks >= 75);
    printf("!(age >= 18)             : %d\n", !(age >= 18));

    // Short-circuit: x != 0 is false, so 10 / x is never evaluated
    printf("x != 0 && 10 / x > 1     : %d\n", x != 0 && 10 / x > 1);

    return 0;
}

/*
Output:
age >= 18 && marks >= 75 : 0
age >= 18 || marks >= 75 : 1
!(age >= 18)             : 0
x != 0 && 10 / x > 1     : 0
*/
