/*
 * Program : Seconds to Hours, Minutes and Seconds
 * Concept : Using / and % together for unit conversion
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int total, hours, minutes, seconds;

    printf("Enter time in seconds: ");

    if (scanf("%d", &total) != 1 || total < 0)
    {
        printf("Enter a non-negative whole number.\n");
        return 1;
    }

    hours = total / 3600;              // whole hours
    minutes = (total % 3600) / 60;     // whole minutes left over
    seconds = total % 60;              // seconds left over

    printf("%d s = %d h %d min %d s\n", total, hours, minutes, seconds);

    return 0;
}

/*
Sample Input:
3725

Sample Output:
Enter time in seconds: 3725 s = 1 h 2 min 5 s
*/
