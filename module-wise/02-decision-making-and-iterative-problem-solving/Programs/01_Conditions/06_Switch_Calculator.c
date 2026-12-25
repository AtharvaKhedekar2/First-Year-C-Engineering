// Simple Calculator Using switch

#include <stdio.h>

int main(void)
{
    double a, b;
    char op;

    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
        return 1;

    switch (op)
    {
        case '+': printf("%.2f\n", a + b); break;
        case '-': printf("%.2f\n", a - b); break;
        case '*': printf("%.2f\n", a * b); break;
        case '/':
            if (b == 0)
                printf("Cannot divide by zero\n");
            else
                printf("%.2f\n", a / b);
            break;
        default:  printf("Invalid operator\n");
    }

    return 0;
}

/*
Input: 15 / 4
Output: 3.75
*/
