/*
 * Program : Array Name vs Pointer
 * Concept : a[i] == *(a + i), but an array is NOT a pointer variable
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a[4] = {3, 6, 9, 12};
    int *p = a;

    printf("a[2] = %d, *(a + 2) = %d, p[2] = %d\n", a[2], *(a + 2), p[2]);

    // Differences:
    printf("sizeof(a) = %d (whole array)\n", (int) sizeof(a));
    printf("sizeof(p) = %d (just a pointer)\n", (int) sizeof(p));

    p++;            // allowed: p is a variable
    // a++;         // error: an array name cannot be changed
    printf("After p++, *p = %d\n", *p);

    return 0;
}

/*
Output (sizes may vary by compiler; GCC 6.3 MinGW 32-bit shown):
a[2] = 9, *(a + 2) = 9, p[2] = 9
sizeof(a) = 16 (whole array)
sizeof(p) = 4 (just a pointer)
After p++, *p = 6
*/
