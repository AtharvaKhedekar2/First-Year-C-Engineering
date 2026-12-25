/*
 * Program : Bitwise Operators
 * Concept : &  |  ^  ~  <<  >>  work on individual bits
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    unsigned int a = 12, b = 10;    // a = 1100, b = 1010 in binary

    printf("a & b  = %u\n", a & b);    // 1000 -> 8
    printf("a | b  = %u\n", a | b);    // 1110 -> 14
    printf("a ^ b  = %u\n", a ^ b);    // 0110 -> 6
    printf("a << 1 = %u\n", a << 1);   // 11000 -> 24 (multiply by 2)
    printf("a >> 2 = %u\n", a >> 2);   // 0011 -> 3 (divide by 4)
    printf("~a & 15 = %u\n", ~a & 15); // flip bits, keep last 4: 0011 -> 3

    return 0;
}

/*
Output:
a & b  = 8
a | b  = 14
a ^ b  = 6
a << 1 = 24
a >> 2 = 3
~a & 15 = 3
*/
