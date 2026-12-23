/*
 * Program : Types of Constants
 * Concept : Integer, real, character and string constants
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    // Integer constants in three number systems (all equal 31)
    printf("Decimal 31   = %d\n", 31);
    printf("Octal 037    = %d\n", 037);
    printf("Hex 0x1F     = %d\n", 0x1F);

    // Real constants: decimal and exponent forms
    printf("Real 3.14    = %.2f\n", 3.14);
    printf("Real 2.5e3   = %.1f\n", 2.5e3);

    // Character and string constants
    printf("Character    = %c\n", 'A');
    printf("String       = %s\n", "Hello");

    return 0;
}

/*
Output:
Decimal 31   = 31
Octal 037    = 31
Hex 0x1F     = 31
Real 3.14    = 3.14
Real 2.5e3   = 2500.0
Character    = A
String       = Hello
*/
