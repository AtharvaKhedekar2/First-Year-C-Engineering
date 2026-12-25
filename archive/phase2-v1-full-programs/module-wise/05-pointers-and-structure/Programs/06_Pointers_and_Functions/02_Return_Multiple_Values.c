/*
 * Program : Returning More Than One Value
 * Concept : return gives one value; pointer parameters can carry back more
 * Level   : Application
 */

#include <stdio.h>

void min_max(const int a[], int n, int *min, int *max);

int main(void)
{
    int data[6] = {42, 7, 19, 88, 3, 56};
    int smallest, largest;

    min_max(data, 6, &smallest, &largest);   // two results come back

    printf("Minimum = %d\nMaximum = %d\n", smallest, largest);

    return 0;
}

void min_max(const int a[], int n, int *min, int *max)
{
    *min = a[0];
    *max = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] < *min)
        {
            *min = a[i];
        }
        if (a[i] > *max)
        {
            *max = a[i];
        }
    }
}

/*
Output:
Minimum = 3
Maximum = 88
*/
