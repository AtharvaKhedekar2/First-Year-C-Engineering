/*
 * Program : Multiplication Table
 * Concept : Using the loop counter in a calculation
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

    for (int i = 1; i <= 10; i++)
    {
        printf("%d x %2d = %d\n", number, i, number * i);
    }

    return 0;
}

/*
Sample Input:
7

Sample Output:
Enter a number: 7 x  1 = 7
7 x  2 = 14
7 x  3 = 21
7 x  4 = 28
7 x  5 = 35
7 x  6 = 42
7 x  7 = 49
7 x  8 = 56
7 x  9 = 63
7 x 10 = 70
*/
