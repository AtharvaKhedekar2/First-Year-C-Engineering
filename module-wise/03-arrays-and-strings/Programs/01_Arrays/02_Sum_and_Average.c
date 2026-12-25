// Sum and Average of Array Elements

#include <stdio.h>

int main(void)
{
    int a[5], i, sum = 0;

    for (i = 0; i < 5; i++)
    {
        if (scanf("%d", &a[i]) != 1)
            return 1;
        sum += a[i];
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", sum / 5.0);

    return 0;
}

/*
Input: 4 8 15 16 23
Output:
Sum = 66
Average = 13.20
*/
