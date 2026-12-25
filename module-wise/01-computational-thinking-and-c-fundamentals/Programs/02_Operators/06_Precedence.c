// Operator Precedence and Associativity

#include <stdio.h>

int main(void)
{
    printf("%d\n", 10 + 20 * 3 / 4 - 5);    // 10 + 15 - 5
    printf("%d\n", (10 + 20) * 3);          // brackets first
    printf("%d\n", 100 / 10 / 2);           // left to right: (100 / 10) / 2

    return 0;
}

/*
Output:
20
90
5
*/
