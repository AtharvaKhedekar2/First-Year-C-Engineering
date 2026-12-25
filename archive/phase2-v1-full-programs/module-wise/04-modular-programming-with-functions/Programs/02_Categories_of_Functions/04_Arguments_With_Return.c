/*
 * Program : Arguments and Return Value
 * Concept : Category 4: int f(int, int) - the most reusable form
 * Level   : Basic
 */

#include <stdio.h>

int largest(int a, int b);

int main(void)
{
    int x, y;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &x, &y) != 2)
    {
        return 1;
    }

    printf("Largest = %d\n", largest(x, y));    // x, y: actual arguments

    return 0;
}

int largest(int a, int b)                       // a, b: formal parameters
{
    if (a > b)
    {
        return a;
    }
    return b;
}

/*
Sample Input:
18 42

Sample Output:
Enter two numbers: Largest = 42
*/
