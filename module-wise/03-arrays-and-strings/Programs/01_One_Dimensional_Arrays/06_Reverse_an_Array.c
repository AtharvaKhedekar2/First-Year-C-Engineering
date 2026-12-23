/*
 * Program : Reverse an Array
 * Concept : Swapping elements from both ends towards the middle
 * Level   : Logic
 */

#include <stdio.h>

int main(void)
{
    int a[] = {1, 2, 3, 4, 5, 6};
    int n = 6, temp;

    // Swap a[0] with a[5], a[1] with a[4], a[2] with a[3]
    for (int i = 0; i < n / 2; i++)
    {
        temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }

    printf("Reversed: ");
    for (int i = 0; i < n; i++)
    {
        printf("%d ", a[i]);
    }
    printf("\n");

    return 0;
}

/*
Output:
Reversed: 6 5 4 3 2 1
*/
