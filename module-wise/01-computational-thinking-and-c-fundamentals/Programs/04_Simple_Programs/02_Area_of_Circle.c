// Area of a Circle

#include <stdio.h>

#define PI 3.14159f

int main(void)
{
    float r;

    if (scanf("%f", &r) != 1)
        return 1;

    printf("Area = %.2f\n", PI * r * r);

    return 0;
}

/*
Input: 2.5
Output: Area = 19.63
*/
