/*
 * Program : Area of a Square
 * Concept : Input, multiplication and output
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int side;

    printf("Side of the square: ");

    if (scanf("%d", &side) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Area of the square = %d\n", side * side);

    return 0;
}

/*
Sample Input:
7

Sample Output:
Side of the square: Area of the square = 49
*/
