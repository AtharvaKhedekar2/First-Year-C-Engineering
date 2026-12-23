/*
 * Program : register Storage Class
 * Concept : A hint to keep a frequently used variable in a CPU register
 * Level   : Basic
 * Note    : The compiler may ignore the hint. The address of a register
 *           variable cannot be taken: &i is a compile error.
 */

#include <stdio.h>

int main(void)
{
    register int i;
    int sum = 0;

    for (i = 1; i <= 100; i++)
    {
        sum += i;
    }

    printf("Sum of 1..100 = %d\n", sum);

    return 0;
}

/*
Output:
Sum of 1..100 = 5050
*/
