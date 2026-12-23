/*
 * Program : NULL Pointer
 * Concept : A pointer that deliberately points nowhere
 * Level   : Basic
 * Note    : Wild pointer = never initialized. Dangling pointer = points to
 *           memory that no longer exists. Dereferencing either (or NULL)
 *           is undefined behaviour. Initialize pointers to NULL and check.
 */

#include <stdio.h>

int main(void)
{
    int *p = NULL;      // safe starting value
    int x = 42;

    if (p == NULL)
    {
        printf("p is NULL: do not dereference it yet.\n");
    }

    p = &x;

    if (p != NULL)
    {
        printf("p now points to x, *p = %d\n", *p);
    }

    return 0;
}

/*
Output:
p is NULL: do not dereference it yet.
p now points to x, *p = 42
*/
