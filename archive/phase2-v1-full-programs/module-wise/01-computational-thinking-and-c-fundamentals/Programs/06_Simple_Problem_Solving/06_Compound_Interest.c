/*
 * Program : Compound Interest
 * Concept : Library function pow() from <math.h>
 * Level   : Basic
 * Formula : A = P * (1 + R/100)^T,  CI = A - P
 * Compile : gcc 06_Compound_Interest.c -o ci -lm   (-lm links the math library)
 */

#include <stdio.h>
#include <math.h>

int main(void)
{
    double principal, rate, time, amount;

    printf("Enter principal, rate (%%) and time (years): ");

    if (scanf("%lf %lf %lf", &principal, &rate, &time) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    amount = principal * pow(1 + rate / 100, time);

    printf("Amount            = %.2f\n", amount);
    printf("Compound interest = %.2f\n", amount - principal);

    return 0;
}

/*
Sample Input:
10000 10 2

Sample Output:
Enter principal, rate (%) and time (years): Amount            = 12100.00
Compound interest = 2100.00
*/
