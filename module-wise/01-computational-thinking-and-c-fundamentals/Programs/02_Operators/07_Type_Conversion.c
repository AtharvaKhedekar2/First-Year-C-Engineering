// Implicit and Explicit Type Conversion

#include <stdio.h>

int main(void)
{
    int total = 7, count = 2;
    float f = 2.5f;

    printf("Implicit     : %.1f\n", total + f);             // int becomes float
    printf("Without cast : %d\n", total / count);
    printf("With cast    : %.2f\n", (float) total / count);
    printf("(int) 9.81   : %d\n", (int) 9.81);              // fraction dropped

    return 0;
}

/*
Output:
Implicit     : 9.5
Without cast : 3
With cast    : 3.50
(int) 9.81   : 9
*/
