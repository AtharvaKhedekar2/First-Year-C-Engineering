/*
 * Program : Structure vs Union (Size)
 * Concept : struct = space for every member; union = space for the largest
 * Level   : Basic
 * Note    : The compiler may add padding bytes, so exact sizes can differ.
 */

#include <stdio.h>

struct s_data
{
    int i;          // 4 bytes on this compiler
    double d;       // 8 bytes
    char ch;        // 1 byte
};

union u_data
{
    int i;
    double d;
    char ch;
};

int main(void)
{
    printf("sizeof(struct s_data) = %d\n", (int) sizeof(struct s_data));
    printf("sizeof(union u_data)  = %d\n", (int) sizeof(union u_data));

    return 0;
}

/*
Output (may vary by compiler; GCC 6.3 MinGW 32-bit shown):
sizeof(struct s_data) = 24
sizeof(union u_data)  = 8
*/
