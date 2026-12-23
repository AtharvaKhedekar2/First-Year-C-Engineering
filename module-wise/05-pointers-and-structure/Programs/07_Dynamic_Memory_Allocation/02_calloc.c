/*
 * Program : calloc()
 * Concept : Allocate memory for n elements and set every byte to 0
 * Level   : Application
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n = 5;
    int *count = calloc(n, sizeof(int));    // calloc(count, size of one)

    if (count == NULL)
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("After calloc: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", count[i]);            // all zero, unlike malloc
    }
    printf("\n");

    count[2] = 7;
    printf("After count[2] = 7: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", count[i]);
    }
    printf("\n");

    free(count);

    return 0;
}

/*
Output:
After calloc: 0 0 0 0 0
After count[2] = 7: 0 0 7 0 0
*/
