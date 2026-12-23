/*
 * Program : malloc() and free()
 * Concept : Allocate memory at run time when the size is known only then
 * Level   : Application
 */

#include <stdio.h>
#include <stdlib.h>

int main(void)
{
    int n, sum = 0;
    int *a;

    printf("How many numbers (1-1000)? ");

    // The upper limit keeps n * sizeof(int) far from overflowing
    if (scanf("%d", &n) != 1 || n < 1 || n > 1000)
    {
        printf("Invalid count.\n");
        return 1;
    }

    a = malloc(n * sizeof(int));    // n ints; contents are garbage
    if (a == NULL)                  // always check: memory may run out
    {
        printf("Memory allocation failed.\n");
        return 1;
    }

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            free(a);
            return 1;
        }
        sum += a[i];
    }

    printf("Sum = %d\n", sum);

    free(a);        // give the memory back
    a = NULL;       // avoid a dangling pointer

    return 0;
}

/*
Sample Input:
4
5 10 15 20

Sample Output:
How many numbers (1-1000)? Enter 4 numbers: Sum = 50
*/
