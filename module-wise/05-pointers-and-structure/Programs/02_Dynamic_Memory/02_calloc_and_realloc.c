// calloc (zero-filled) and realloc (resize)

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int i;
    int *a = calloc(3, sizeof(int));    // 3 ints, all 0
    int *temp;

    if (a == NULL)
        return 1;
    for (i = 0; i < 3; i++)
        printf("%d ", a[i]);
    printf("\n");

    temp = realloc(a, 5 * sizeof(int)); // keep a safe if realloc fails
    if (temp == NULL)
    {
        free(a);
        return 1;
    }
    a = temp;

    for (i = 0; i < 5; i++)
        a[i] = (i + 1) * 10;
    for (i = 0; i < 5; i++)
        printf("%d ", a[i]);
    printf("\n");

    free(a);

    return 0;
}

/*
Output:
0 0 0
10 20 30 40 50
*/
