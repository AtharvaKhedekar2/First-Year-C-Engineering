/*
 * Program : Print Natural Numbers from 1 to n
 * Concept : Counter-controlled for loop
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int n;

    printf("Enter n: ");

    if (scanf("%d", &n) != 1 || n < 1)
    {
        printf("Enter a positive number.\n");
        return 1;
    }

    for (int i = 1; i <= n; i++)
    {
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}

/*
Sample Input:
7

Sample Output:
Enter n: 1 2 3 4 5 6 7
*/
