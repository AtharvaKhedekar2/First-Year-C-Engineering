/*
 * Program : Integer Division and Modulus
 * Concept : int / int truncates toward zero;
 *           % takes the sign of the left operand
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    printf("7 / 2     = %d\n", 7 / 2);       // both int  -> int result
    printf("7.0 / 2   = %.1f\n", 7.0 / 2);   // one real  -> real result
    printf("-7 / 2    = %d\n", -7 / 2);      // truncated toward zero
    printf("-7 %% 2    = %d\n", -7 % 2);
    printf("7 %% -2    = %d\n", 7 % -2);

    // Rule: (a / b) * b + a % b == a  (for b != 0)
    printf("Check: (-7 / 2) * 2 + (-7 %% 2) = %d\n", (-7 / 2) * 2 + (-7 % 2));

    return 0;
}

/*
Output:
7 / 2     = 3
7.0 / 2   = 3.5
-7 / 2    = -3
-7 % 2    = -1
7 % -2    = 1
Check: (-7 / 2) * 2 + (-7 % 2) = -7
*/
