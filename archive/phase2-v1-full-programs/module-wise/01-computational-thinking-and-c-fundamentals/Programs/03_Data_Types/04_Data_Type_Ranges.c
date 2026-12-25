/*
 * Program : Ranges of Data Types
 * Concept : Type modifiers (short, long, unsigned) and their limits
 * Level   : Basic
 * Note    : Limits come from <limits.h> and depend on the compiler.
 */

#include <stdio.h>
#include <limits.h>

int main(void)
{
    printf("char           : %d to %d\n", CHAR_MIN, CHAR_MAX);
    printf("short          : %d to %d\n", SHRT_MIN, SHRT_MAX);
    printf("int            : %d to %d\n", INT_MIN, INT_MAX);
    printf("long           : %ld to %ld\n", LONG_MIN, LONG_MAX);
    printf("unsigned int   : 0 to %u\n", UINT_MAX);

    return 0;
}

/*
Output (may vary by compiler; GCC 6.3 MinGW 32-bit shown):
char           : -128 to 127
short          : -32768 to 32767
int            : -2147483648 to 2147483647
long           : -2147483648 to 2147483647
unsigned int   : 0 to 4294967295
*/
