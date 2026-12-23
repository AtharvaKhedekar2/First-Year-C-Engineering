/*
 * Program : Grade Calculation
 * Concept : else-if ladder with ranges
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int marks;

    printf("Enter marks (0-100): ");

    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100)
    {
        printf("Marks must be between 0 and 100.\n");
        return 1;
    }

    // The first true condition wins, so order matters
    if (marks >= 90)
    {
        printf("Grade A\n");
    }
    else if (marks >= 75)
    {
        printf("Grade B\n");
    }
    else if (marks >= 60)
    {
        printf("Grade C\n");
    }
    else if (marks >= 40)
    {
        printf("Grade D\n");
    }
    else
    {
        printf("Fail\n");
    }

    return 0;
}

/*
Sample Input:
78

Sample Output:
Enter marks (0-100): Grade B

Sample Input:
105

Sample Output:
Enter marks (0-100): Marks must be between 0 and 100.
*/
