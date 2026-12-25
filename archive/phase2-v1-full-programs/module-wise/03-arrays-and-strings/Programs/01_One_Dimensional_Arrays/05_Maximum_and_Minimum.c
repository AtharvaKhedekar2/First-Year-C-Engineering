/*
 * Program : Maximum and Minimum Element
 * Concept : Start with the first element, then compare with the rest
 * Level   : Application
 */

#include <stdio.h>

#define MAX 100

int main(void)
{
    int a[MAX], n, largest, smallest;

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
            printf("Invalid input.\n");
            return 1;
        }
    }

    largest = a[0];         // not 0: all numbers might be negative
    smallest = a[0];

    for (int i = 1; i < n; i++)
    {
        if (a[i] > largest)
        {
            largest = a[i];
        }
        if (a[i] < smallest)
        {
            smallest = a[i];
        }
    }

    printf("Maximum = %d\nMinimum = %d\n", largest, smallest);

    return 0;
}

/*
Sample Input:
6
-4 18 7 -11 3 12

Sample Output:
How many numbers (1-100)? Enter 6 numbers: Maximum = 18
Minimum = -11
*/
