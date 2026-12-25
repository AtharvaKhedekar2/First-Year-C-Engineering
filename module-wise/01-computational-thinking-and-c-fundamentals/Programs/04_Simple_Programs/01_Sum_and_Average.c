// Sum and Average of Three Numbers

#include <stdio.h>

int main(void)
{
    float a, b, c;

    if (scanf("%f %f %f", &a, &b, &c) != 3)
        return 1;

    printf("Sum = %.2f\n", a + b + c);
    printf("Average = %.2f\n", (a + b + c) / 3);

    return 0;
}

/*
Input: 10 20 25
Output:
Sum = 55.00
Average = 18.33
*/
