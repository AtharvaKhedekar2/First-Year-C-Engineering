/*
 * Program : Implicit Type Conversion
 * Concept : The compiler converts the smaller type to the larger type
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int i = 7;
    float f = 2.5f;
    char ch = 'A';
    int truncated;

    printf("int + float  = %.1f\n", i + f);    // i becomes float: 9.5
    printf("char + int   = %d\n", ch + 1);     // 'A' (65) becomes int: 66

    truncated = 3.99;                          // double -> int drops fraction
    printf("int x = 3.99 -> %d\n", truncated);

    return 0;
}

/*
Output:
int + float  = 9.5
char + int   = 66
int x = 3.99 -> 3
*/
