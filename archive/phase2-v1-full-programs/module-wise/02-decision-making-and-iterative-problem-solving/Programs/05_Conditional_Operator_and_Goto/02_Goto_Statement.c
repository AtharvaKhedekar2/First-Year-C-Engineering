/*
 * Program : goto Statement
 * Concept : Unconditional jump to a label
 * Level   : Basic
 * Note    : goto makes programs hard to follow. Prefer loops; this only
 *           shows how a jump works.
 */

#include <stdio.h>

int main(void)
{
    int i = 1;

print_next:                     // a label: name followed by a colon
    printf("%d ", i);
    i++;

    if (i <= 5)
    {
        goto print_next;        // jump back to the label
    }

    printf("\nDone\n");

    return 0;
}

/*
Output:
1 2 3 4 5
Done
*/
