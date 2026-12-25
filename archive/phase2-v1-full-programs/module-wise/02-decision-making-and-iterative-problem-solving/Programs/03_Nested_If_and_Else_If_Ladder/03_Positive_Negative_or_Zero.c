/*
 * Program : Positive, Negative or Zero
 * Concept : else-if ladder (conditions checked top to bottom)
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

    if (number > 0)
    {
        printf("Positive\n");
    }
    else if (number < 0)
    {
        printf("Negative\n");
    }
    else
    {
        printf("Zero\n");
    }

    return 0;
}

/*
Sample Input:
-8

Sample Output:
Enter a number: Negative

Sample Input:
0

Sample Output:
Enter a number: Zero
*/
