// Bitwise Operators

#include <stdio.h>

int main(void)
{
    unsigned int a = 12, b = 10;        // a = 1100, b = 1010

    printf("a & b  = %u\n", a & b);     // 1000
    printf("a | b  = %u\n", a | b);     // 1110
    printf("a ^ b  = %u\n", a ^ b);     // 0110
    printf("a << 1 = %u\n", a << 1);    // 11000 (x 2)
    printf("a >> 2 = %u\n", a >> 2);    // 0011  (/ 4)

    return 0;
}

/*
Output:
a & b  = 8
a | b  = 14
a ^ b  = 6
a << 1 = 24
a >> 2 = 3
*/
