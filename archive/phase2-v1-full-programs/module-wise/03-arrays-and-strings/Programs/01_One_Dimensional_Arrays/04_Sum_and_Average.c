/*
 * Program : Sum and Average of Array Elements
 * Concept : Reading n values (n checked against the array size)
 * Level   : Application
 */

#include <stdio.h>

#define MAX 100

int main(void)
{
    int a[MAX], n, sum = 0;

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
        sum = sum + a[i];
    }

    printf("Sum = %d\n", sum);
    printf("Average = %.2f\n", (float) sum / n);

    return 0;
}

/*
Sample Input:
5
10 20 30 40 55

Sample Output:
How many numbers (1-100)? Enter 5 numbers: Sum = 155
Average = 31.00
*/
