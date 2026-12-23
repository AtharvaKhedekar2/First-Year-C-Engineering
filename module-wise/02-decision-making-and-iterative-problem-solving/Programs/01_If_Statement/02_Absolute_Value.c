/*
 * Program : Absolute Value of a Number
 * Concept : Simple if that changes a value only when needed
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int number;

    printf("Enter a number: ");

    if (scanf("%d", &number) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    if (number < 0)
    {
        number = -number;
    }

    printf("Absolute value = %d\n", number);

    return 0;
}

/*
Sample Input:
-15

Sample Output:
Enter a number: Absolute value = 15
*/
