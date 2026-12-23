/*
 * Program : Selection Sort
 * Concept : Select the smallest remaining element and put it in place
 * Level   : Logic
 * Logic   : For position i, find the minimum of a[i..n-1] and swap it
 *           into a[i]. At most one swap per pass.
 */

#include <stdio.h>

int main(void)
{
    int a[] = {29, 10, 14, 37, 13, 5};
    int n = 6, min_index, temp;

    for (int i = 0; i < n - 1; i++)
    {
        min_index = i;
        for (int j = i + 1; j < n; j++)
        {
            if (a[j] < a[min_index])
            {
                min_index = j;
            }
        }

        temp = a[i];
        a[i] = a[min_index];
        a[min_index] = temp;
    }

    printf("Sorted: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}

/*
Output:
Sorted: 5 10 13 14 29 37
*/
