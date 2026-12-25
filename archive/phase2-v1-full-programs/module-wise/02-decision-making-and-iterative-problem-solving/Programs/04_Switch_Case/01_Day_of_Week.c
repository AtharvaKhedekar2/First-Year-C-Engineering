/*
 * Program : Day of the Week
 * Concept : switch-case with break and default
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int day;

    printf("Enter day number (1-7): ");

    if (scanf("%d", &day) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    switch (day)
    {
        case 1:
            printf("Monday\n");
            break;
        case 2:
            printf("Tuesday\n");
            break;
        case 3:
            printf("Wednesday\n");
            break;
        case 4:
            printf("Thursday\n");
            break;
        case 5:
            printf("Friday\n");
            break;
        case 6:
            printf("Saturday\n");
            break;
        case 7:
            printf("Sunday\n");
            break;
        default:                    // runs when no case matches
            printf("Invalid day\n");
    }

    return 0;
}

/*
Sample Input:
4

Sample Output:
Enter day number (1-7): Thursday

Sample Input:
9

Sample Output:
Enter day number (1-7): Invalid day
*/
