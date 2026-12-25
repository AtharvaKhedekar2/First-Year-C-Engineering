/*
 * Program : Simple Interest
 * Concept : Arithmetic expression with float values
 * Level   : Basic
 * Formula : SI = (P * R * T) / 100
 */

#include <stdio.h>

int main(void)
{
    float principal, rate, time, interest;

    printf("Enter principal, rate (%%) and time (years): ");

    if (scanf("%f %f %f", &principal, &rate, &time) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    interest = principal * rate * time / 100;

    printf("Simple interest = %.2f\n", interest);
    printf("Total amount    = %.2f\n", principal + interest);

    return 0;
}

/*
Sample Input:
10000 7.5 3

Sample Output:
Enter principal, rate (%) and time (years): Simple interest = 2250.00
Total amount    = 12250.00
*/
