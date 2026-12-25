/*
 * Program : Insertion Sort
 * Concept : Insert each element into the sorted part on its left
 * Level   : Logic
 * Logic   : Like arranging playing cards: shift larger elements right,
 *           then drop the current element into the gap.
 */

#include <stdio.h>

int main(void)
{
    int a[] = {29, 10, 14, 37, 13, 5};
    int n = 6, key, j;

    for (int i = 1; i < n; i++)
    {
        key = a[i];
        j = i - 1;

        while (j >= 0 && a[j] > key)
        {
            a[j + 1] = a[j];        // shift right
            j--;
        }
        a[j + 1] = key;             // insert in the gap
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
