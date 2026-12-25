/*
 * Program : Area of a Circle
 * Concept : float variables and a symbolic constant
 * Level   : Basic
 */

#include <stdio.h>

#define PI 3.14159f

int main(void)
{
    float radius, area;

    printf("Radius of the circle: ");

    if (scanf("%f", &radius) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    area = PI * radius * radius;
    printf("Area of the circle = %.2f\n", area);

    return 0;
}

/*
Sample Input:
2.5

Sample Output:
Radius of the circle: Area of the circle = 19.63
*/
