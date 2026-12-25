// Simple and Compound Interest (compile with -lm)

#include <stdio.h>
#include <math.h>

int main(void)
{
    double p, r, t;

    if (scanf("%lf %lf %lf", &p, &r, &t) != 3)
        return 1;

    printf("Simple interest = %.2f\n", p * r * t / 100);
    printf("Compound interest = %.2f\n", p * pow(1 + r / 100, t) - p);

    return 0;
}

/*
Input: 10000 10 2
Output:
Simple interest = 2000.00
Compound interest = 2100.00
*/
