// Arithmetic Operators

#include <stdio.h>

int main(void)
{
    int a = 10, b = 4;

    printf("Addition = %d\n", a + b);
    printf("Subtraction = %d\n", a - b);
    printf("Multiplication = %d\n", a * b);
    printf("Division = %d\n", a / b);           // int / int drops the fraction
    printf("Remainder = %d\n", a % b);
    printf("Real division = %.2f\n", a / 4.0);

    return 0;
}

/*
Output:
Addition = 14
Subtraction = 6
Multiplication = 40
Division = 2
Remainder = 2
Real division = 2.50
*/
