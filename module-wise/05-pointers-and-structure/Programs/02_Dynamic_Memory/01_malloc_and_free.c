// Dynamic Array Using malloc and free

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, i, sum = 0;
    int *a;

    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
        return 1;

    a = malloc(n * sizeof(int));        // memory from the heap
    if (a == NULL)
        return 1;

    for (i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            free(a);
            return 1;
        }
        sum += a[i];
    }

    printf("Sum = %d\n", sum);
    free(a);                            // always release it

    return 0;
}

/*
Input: 4 10 20 30 40
Output: Sum = 100
*/
