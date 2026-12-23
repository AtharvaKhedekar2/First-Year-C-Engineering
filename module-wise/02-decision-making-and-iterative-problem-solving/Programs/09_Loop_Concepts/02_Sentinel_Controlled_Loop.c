/*
 * Program : Sentinel-Controlled Loop
 * Concept : Repeat until a special "stop" value (the sentinel) is entered
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int number, sum = 0, count = 0;

    printf("Enter numbers (0 to stop): ");

    // The loop count is not known in advance; 0 is the sentinel
    while (scanf("%d", &number) == 1 && number != 0)
    {
        sum = sum + number;
        count++;
    }

    printf("Count = %d, Sum = %d\n", count, sum);

    return 0;
}

/*
Sample Input:
5 12 8 -3 0

Sample Output:
Enter numbers (0 to stop): Count = 4, Sum = 22
*/
