/*
 * Program : Function Declaration (Prototype)
 * Concept : Declare before use; define anywhere in the file
 * Level   : Basic
 */

#include <stdio.h>

int add(int a, int b);      // prototype: return type, name, parameter types

int main(void)
{
    int result = add(15, 27);   // checked against the prototype

    printf("Sum = %d\n", result);

    return 0;
}

int add(int a, int b)       // definition: header + body
{
    return a + b;
}

/*
Output:
Sum = 42
*/
