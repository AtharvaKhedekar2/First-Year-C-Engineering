// Reverse an Array In Place

#include <stdio.h>

int main(void)
{
    int a[] = {1, 2, 3, 4, 5, 6};
    int n = 6, i, temp;

    for (i = 0; i < n / 2; i++)         // swap ends, move inwards
    {
        temp = a[i];
        a[i] = a[n - 1 - i];
        a[n - 1 - i] = temp;
    }

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}

/*
Output: 6 5 4 3 2 1
*/
