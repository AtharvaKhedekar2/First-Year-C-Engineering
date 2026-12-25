// Bubble Sort (ascending)

#include <stdio.h>

int main(void)
{
    int a[] = {29, 10, 14, 37, 13};
    int n = 5, i, j, temp;

    for (i = 0; i < n - 1; i++)             // passes
    {
        for (j = 0; j < n - 1 - i; j++)     // compare neighbours
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }

    for (i = 0; i < n; i++)
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}

/*
Output: 10 13 14 29 37
*/
