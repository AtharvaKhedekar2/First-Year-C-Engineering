// Count Even, Odd, Positive and Negative Elements

#include <stdio.h>

int main(void)
{
    int a[] = {12, -7, 0, 25, -4, 9};
    int i, even = 0, odd = 0, pos = 0, neg = 0;

    for (i = 0; i < 6; i++)
    {
        if (a[i] % 2 == 0)
            even++;
        else
            odd++;

        if (a[i] > 0)
            pos++;
        else if (a[i] < 0)
            neg++;
    }

    printf("Even = %d, Odd = %d\n", even, odd);
    printf("Positive = %d, Negative = %d\n", pos, neg);

    return 0;
}

/*
Output:
Even = 3, Odd = 3
Positive = 3, Negative = 2
*/
