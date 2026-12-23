/*
 * Program : Operator Precedence and Associativity
 * Concept : Which operator is applied first in an expression
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    // * and / before + and -; equal precedence works left to right
    // 10 + 20 * 3 / 4 - 5  ->  10 + 60 / 4 - 5  ->  10 + 15 - 5  ->  20
    printf("10 + 20 * 3 / 4 - 5 = %d\n", 10 + 20 * 3 / 4 - 5);

    // Parentheses override precedence
    printf("(10 + 20) * 3       = %d\n", (10 + 20) * 3);

    // Left-to-right associativity: (100 / 10) / 2
    printf("100 / 10 / 2        = %d\n", 100 / 10 / 2);

    // Relational before logical: (5 > 3) && (2 > 1)
    printf("5 > 3 && 2 > 1      = %d\n", 5 > 3 && 2 > 1);

    return 0;
}

/*
Output:
10 + 20 * 3 / 4 - 5 = 20
(10 + 20) * 3       = 90
100 / 10 / 2        = 5
5 > 3 && 2 > 1      = 1
*/
