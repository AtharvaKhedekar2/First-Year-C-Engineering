/*
 * Program : Conditional (Ternary) Operator
 * Concept : condition ? value_if_true : value_if_false
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int a, b, largest;

    printf("Enter two numbers: ");

    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    largest = (a > b) ? a : b;      // a short form of if-else

    printf("Largest = %d\n", largest);
    printf("%d is %s\n", a, (a % 2 == 0) ? "even" : "odd");

    return 0;
}

/*
Sample Input:
15 9

Sample Output:
Enter two numbers: Largest = 15
15 is odd
*/
