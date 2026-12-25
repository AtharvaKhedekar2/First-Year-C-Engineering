/*
 * Program : Sum of Two Numbers
 * Concept : Variables, scanf() and the + operator
 * Level   : Basic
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

    printf("Sum = %d\n", a + b);

    return 0;
}

/*
Sample Input:
10 20

Sample Output:
Enter two numbers: Sum = 30
*/
