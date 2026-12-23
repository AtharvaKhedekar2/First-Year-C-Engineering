/*
 * Program : The sizeof Operator
 * Concept : Memory occupied by each data type (in bytes)
 * Level   : Basic
 * Note    : Sizes depend on the compiler and machine. Only char = 1 is fixed.
 */

#include <stdio.h>

int main(void)
{
    int marks[5];

    // sizeof gives a size_t value; it is cast to int to print with %d
    printf("char   : %d byte\n", (int) sizeof(char));
    printf("short  : %d bytes\n", (int) sizeof(short));
    printf("int    : %d bytes\n", (int) sizeof(int));
    printf("long   : %d bytes\n", (int) sizeof(long));
    printf("float  : %d bytes\n", (int) sizeof(float));
    printf("double : %d bytes\n", (int) sizeof(double));
    printf("marks  : %d bytes (5 ints)\n", (int) sizeof(marks));

    return 0;
}

/*
Output (may vary by compiler; GCC 6.3 MinGW 32-bit shown):
char   : 1 byte
short  : 2 bytes
int    : 4 bytes
long   : 4 bytes
float  : 4 bytes
double : 8 bytes
marks  : 20 bytes (5 ints)
*/
