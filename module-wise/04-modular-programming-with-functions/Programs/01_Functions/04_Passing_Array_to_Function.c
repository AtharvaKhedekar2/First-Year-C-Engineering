// Passing an Array to a Function

#include <stdio.h>

float average(int a[], int n)           // array name passes its address
{
    int i, sum = 0;

    for (i = 0; i < n; i++)
        sum += a[i];

    return (float) sum / n;
}

int main(void)
{
    int marks[] = {78, 65, 90, 54, 84};

    printf("Average = %.2f\n", average(marks, 5));

    return 0;
}

/*
Output: Average = 74.20
*/
