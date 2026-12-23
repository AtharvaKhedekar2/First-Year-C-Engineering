/*
 * Program : Sum of First n Natural Numbers
 * Concept : Accumulating a total inside a loop
 * Level   : Application
 * Note    : n is limited to 10000 so the sum stays inside int range.
 */

#include <stdio.h>

int main(void)
{
    int n, sum = 0;     // sum must start at 0

    printf("Enter n (1-10000): ");

    if (scanf("%d", &n) != 1 || n < 1 || n > 10000)
    {
        printf("n must be between 1 and 10000.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        sum = sum + i;
    }

    printf("Sum = %d\n", sum);
    printf("Check with n(n+1)/2 = %d\n", n * (n + 1) / 2);

    return 0;
}

/*
Sample Input:
10

Sample Output:
Enter n (1-10000): Sum = 55
Check with n(n+1)/2 = 55
*/
