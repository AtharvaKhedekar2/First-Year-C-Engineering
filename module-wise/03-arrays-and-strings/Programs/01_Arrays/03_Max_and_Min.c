// Largest and Smallest Element

#include <stdio.h>

int main(void)
{
    int a[] = {42, 17, 89, 5, 63};
    int i, max = a[0], min = a[0];      // start with the first element

    for (i = 1; i < 5; i++)
    {
        if (a[i] > max)
            max = a[i];
        if (a[i] < min)
            min = a[i];
    }

    printf("Max = %d, Min = %d\n", max, min);

    return 0;
}

/*
Output: Max = 89, Min = 5
*/
