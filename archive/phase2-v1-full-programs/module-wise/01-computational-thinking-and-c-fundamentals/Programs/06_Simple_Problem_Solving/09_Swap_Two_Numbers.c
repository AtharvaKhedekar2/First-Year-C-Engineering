/*
 * Program : Swap Two Numbers
 * Concept : Using a temporary variable to exchange values
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int a, b, temp;

    printf("Enter a and b: ");

    if (scanf("%d %d", &a, &b) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    temp = a;   // keep a safe
    a = b;      // a gets b
    b = temp;   // b gets the old a

    printf("After swap: a = %d, b = %d\n", a, b);

    return 0;
}

/*
Sample Input:
10 20

Sample Output:
Enter a and b: After swap: a = 20, b = 10
*/
