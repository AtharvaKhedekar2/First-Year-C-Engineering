/*
 * Program : Assignment Operators
 * Concept : =  +=  -=  *=  /=  %=   (a op= b means a = a op b)
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int x = 20;

    x += 5;
    printf("x += 5  -> %d\n", x);

    x -= 3;
    printf("x -= 3  -> %d\n", x);

    x *= 2;
    printf("x *= 2  -> %d\n", x);

    x /= 4;
    printf("x /= 4  -> %d\n", x);

    x %= 4;
    printf("x %%= 4  -> %d\n", x);

    return 0;
}

/*
Output:
x += 5  -> 25
x -= 3  -> 22
x *= 2  -> 44
x /= 4  -> 11
x %= 4  -> 3
*/
