/*
 * Program : Area of a Triangle
 * Concept : Using a formula with real numbers
 * Level   : Basic
 * Formula : Area = 0.5 * base * height
 */

#include <stdio.h>

int main(void)
{
    float base, height;

    printf("Enter base and height: ");

    if (scanf("%f %f", &base, &height) != 2)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Area of triangle = %.2f\n", 0.5f * base * height);

    return 0;
}

/*
Sample Input:
8 5

Sample Output:
Enter base and height: Area of triangle = 20.00
*/
