/*
 * Program : Formatted Output with printf()
 * Concept : Format specifiers, field width, precision and alignment
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int n = 42;
    float price = 123.456f;

    printf("[%d]\n", n);          // plain
    printf("[%5d]\n", n);         // width 5, right-aligned
    printf("[%-5d]\n", n);        // width 5, left-aligned
    printf("[%05d]\n", n);        // pad with zeros
    printf("[%.2f]\n", price);    // 2 digits after the point
    printf("[%10.1f]\n", price);  // width 10, 1 decimal
    printf("[%e]\n", price);      // exponent form (see note below)
    printf("[%o] [%x]\n", n, n);  // octal and hexadecimal
    printf("[%c] [%s]\n", 'C', "Code");

    return 0;
}

/*
Output (exponent digits may vary):
[42]
[   42]
[42   ]
[00042]
[123.46]
[     123.5]
[1.234560e+02]    <- MinGW on Windows prints e+002
[52] [2a]
[C] [Code]
*/
