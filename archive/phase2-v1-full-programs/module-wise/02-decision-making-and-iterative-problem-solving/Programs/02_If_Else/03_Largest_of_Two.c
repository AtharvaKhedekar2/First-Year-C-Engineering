/*
 * Program : Largest of Two Numbers
 * Concept : if-else with a relational condition
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a, b;

    printf("Enter two numbers: ");

    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (a >= b)
    {
        printf("Largest = %d\n", a);
    }
    else
    {
        printf("Largest = %d\n", b);
    }

    return 0;
}

/*
Sample Input:
12 45

Sample Output:
Enter two numbers: Largest = 45
*/
