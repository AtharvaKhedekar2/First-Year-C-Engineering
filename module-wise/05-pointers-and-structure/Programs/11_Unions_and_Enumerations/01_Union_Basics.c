/*
 * Program : Union
 * Concept : All members share the same memory; only one is valid at a time
 * Level   : Basic
 */

#include <stdio.h>

union value
{
    int i;
    float f;
    char ch;
};

int main(void)
{
    union value v;

    v.i = 65;
    printf("v.i = %d\n", v.i);

    v.f = 2.5f;                     // overwrites the shared memory
    printf("v.f = %.1f\n", v.f);    // valid: last member written
    // v.i no longer holds 65: only the member written last is meaningful

    v.ch = 'Z';
    printf("v.ch = %c\n", v.ch);

    return 0;
}

/*
Output:
v.i = 65
v.f = 2.5
v.ch = Z
*/
