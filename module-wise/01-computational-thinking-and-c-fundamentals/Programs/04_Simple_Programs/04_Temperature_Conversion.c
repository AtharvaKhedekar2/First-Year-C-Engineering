// Celsius to Fahrenheit

#include <stdio.h>

int main(void)
{
    float c;

    if (scanf("%f", &c) != 1)
        return 1;

    printf("%.1f F\n", c * 9 / 5 + 32);     // c is float: no integer division

    return 0;
}

/*
Input: 37
Output: 98.6 F
*/
