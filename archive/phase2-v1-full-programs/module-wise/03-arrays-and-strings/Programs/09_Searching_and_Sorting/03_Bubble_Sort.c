/*
 * Program : Bubble Sort
 * Concept : Swap neighbours that are out of order (Lab Experiment 10)
 * Level   : Logic
 * Logic   : After pass i, the largest remaining value has "bubbled" to
 *           the end, so each pass checks one element fewer.
 */

#include <stdio.h>

#define MAX 100

int main(void)
{
    int a[MAX], n, temp;

    printf("How many numbers (1-%d)? ", MAX);
    if (scanf("%d", &n) != 1 || n < 1 || n > MAX)
    {
        printf("Invalid count.\n");
        return 1;
    }

    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++)
    {
        if (scanf("%d", &a[i]) != 1)
        {
            return 1;
        }
    }

    for (int i = 0; i < n - 1; i++)             // passes
    {
        for (int j = 0; j < n - 1 - i; j++)     // compare neighbours
        {
            if (a[j] > a[j + 1])
            {
                temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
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
Sample Input:
6
29 10 14 37 13 5

Sample Output:
How many numbers (1-100)? Enter 6 numbers: Sorted: 5 10 13 14 29 37
*/
