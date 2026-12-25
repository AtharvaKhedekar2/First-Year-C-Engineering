// Selection Sort (ascending)

#include <stdio.h>

int main(void)
{
    int a[] = {64, 25, 12, 22, 11};
    int n = 5, i, j, min, temp;

    for (i = 0; i < n - 1; i++)
    {
        min = i;                        // find the smallest in the rest
        for (j = i + 1; j < n; j++)
            if (a[j] < a[min])
                min = j;

        temp = a[i];                    // put it at position i
        a[i] = a[min];
        a[min] = temp;
    }

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}

/*
Output: 11 12 22 25 64
*/
