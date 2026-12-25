/*
 * Program : Characters and Their Codes
 * Concept : A char is stored as a small integer (its character code)
 * Level   : Basic
 * Note    : Codes shown are ASCII, used by almost every system.
 */

#include <stdio.h>

int main(void)
{
    char ch = 'A';
    char digit = '7';

    printf("'%c' has code %d\n", ch, ch);
    printf("Next character : %c\n", ch + 1);         // 'B'
    printf("Lowercase      : %c\n", ch + 32);        // 'a' in ASCII
    printf("Digit value    : %d\n", digit - '0');    // '7' -> 7

    return 0;
}

/*
Output:
'A' has code 65
Next character : B
Lowercase      : a
Digit value    : 7
*/
