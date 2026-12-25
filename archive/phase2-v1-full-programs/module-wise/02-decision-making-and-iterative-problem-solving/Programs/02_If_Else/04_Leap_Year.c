/*
 * Program : Leap Year
 * Concept : if-else with a compound logical condition (Lab Experiment 04)
 * Level   : Application
 * Rule    : Divisible by 4 but not by 100, OR divisible by 400.
 */

#include <stdio.h>

int main(void)
{
    int year;

    printf("Enter a year: ");

    if (scanf("%d", &year) != 1 || year < 1)
    {
        printf("Enter a positive year.\n");
        return 1;
    }

    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
    {
        printf("%d is a leap year.\n", year);
    }
    else
    {
        printf("%d is not a leap year.\n", year);
    }

    return 0;
}

/*
Sample Input:
2024

Sample Output:
Enter a year: 2024 is a leap year.

Sample Input:
1900

Sample Output:
Enter a year: 1900 is not a leap year.

Sample Input:
2000

Sample Output:
Enter a year: 2000 is a leap year.
*/
