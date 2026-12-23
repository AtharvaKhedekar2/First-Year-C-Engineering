/*
 * Program : Explicit Type Casting
 * Concept : (type) expression forces a conversion
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int total = 7, count = 2;
    float wrong, right;

    wrong = total / count;            // int / int = 3, then stored as 3.0
    right = (float) total / count;    // 7.0 / 2 = 3.5

    printf("Without cast : %.2f\n", wrong);
    printf("With cast    : %.2f\n", right);
    printf("(int) 9.81   : %d\n", (int) 9.81);

    return 0;
}

/*
Output:
Without cast : 3.00
With cast    : 3.50
(int) 9.81   : 9
*/
