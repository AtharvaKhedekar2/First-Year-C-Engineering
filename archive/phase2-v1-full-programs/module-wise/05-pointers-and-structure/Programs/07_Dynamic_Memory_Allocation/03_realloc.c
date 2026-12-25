/*
 * Program : realloc()
 * Concept : Grow (or shrink) a block; old values are kept
 * Level   : Application
 * Note    : Store realloc's result in a temporary pointer first. If it
 *           fails it returns NULL, and the old block must still be freed.
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int *a = malloc(3 * sizeof(int));
    int *bigger;

    if (a == NULL)
    {
        return 1;
    }
    for (int i = 0; i < 3; i++)
    {
        a[i] = (i + 1) * 10;            // 10 20 30
    }

    bigger = realloc(a, 5 * sizeof(int));
    if (bigger == NULL)
    {
        free(a);
        return 1;
    }
    a = bigger;                         // the block may have moved

    a[3] = 40;
    a[4] = 50;

    printf("After realloc: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    free(a);

    return 0;
}

/*
Output:
After realloc: 10 20 30 40 50
*/
