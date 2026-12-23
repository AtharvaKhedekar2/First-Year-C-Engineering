/*
 * Program : Largest of Three Numbers
 * Concept : Nested if-else (Lab Experiment 03)
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a, b, c;

    printf("Enter three numbers: ");

    if (scanf("%d %d %d", &a, &b, &c) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (a >= b)
    {
        if (a >= c)
        {
            printf("Largest = %d\n", a);
        }
        else
        {
            printf("Largest = %d\n", c);
        }
    }
    else
    {
        if (b >= c)
        {
            printf("Largest = %d\n", b);
        }
        else
        {
            printf("Largest = %d\n", c);
        }
    }

    return 0;
}

/*
Sample Input:
25 70 41

Sample Output:
Enter three numbers: Largest = 70
*/
