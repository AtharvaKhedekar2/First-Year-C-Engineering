/*
 * Program : Escape Sequences
 * Concept : Backslash characters inside string literals
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    printf("Tab:\tafter a tab\n");               // \t  horizontal tab
    printf("Quote: \"C is fun\"\n");             // \"  double quote
    printf("Apostrophe: \'A\'\n");               // \'  single quote
    printf("Backslash: C:\\Users\\Asha\n");   // \\  one backslash
    printf("Percent: 100%%\n");                  // %%  a % sign (printf rule)

    return 0;
}

/*
Output:
Tab:	after a tab
Quote: "C is fun"
Apostrophe: 'A'
Backslash: C:\Users\Asha
Percent: 100%
*/
