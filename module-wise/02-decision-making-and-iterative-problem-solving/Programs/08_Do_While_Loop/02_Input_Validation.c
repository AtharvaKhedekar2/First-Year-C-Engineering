/*
 * Program : Input Validation with do-while
 * Concept : Repeat a question until the answer is valid
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int marks;

    do
    {
        printf("Enter marks (0-100): ");

        if (scanf("%d", &marks) != 1)
        {
            printf("Not a number. Exiting.\n");
            return 1;
        }
    } while (marks < 0 || marks > 100);

    printf("Accepted: %d\n", marks);

    return 0;
}

/*
Sample Input:
150 -3 88

Sample Output:
Enter marks (0-100): Enter marks (0-100): Enter marks (0-100): Accepted: 88
*/
