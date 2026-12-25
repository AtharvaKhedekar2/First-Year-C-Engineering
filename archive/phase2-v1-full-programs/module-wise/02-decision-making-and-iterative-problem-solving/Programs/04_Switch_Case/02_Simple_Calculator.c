/*
 * Program : Simple Calculator
 * Concept : switch on a character operator
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    double a, b;
    char op;

    printf("Enter expression (e.g. 8 / 2): ");

    if (scanf("%lf %c %lf", &a, &op, &b) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    switch (op)
    {
        case '+':
            printf("Result = %.2f\n", a + b);
            break;
        case '-':
            printf("Result = %.2f\n", a - b);
            break;
        case '*':
            printf("Result = %.2f\n", a * b);
            break;
        case '/':
            if (b == 0)
            {
                printf("Error: division by zero\n");
            }
            else
            {
                printf("Result = %.2f\n", a / b);
            }
            break;
        default:
            printf("Unknown operator %c\n", op);
    }

    return 0;
}

/*
Sample Input:
8 / 2

Sample Output:
Enter expression (e.g. 8 / 2): Result = 4.00

Sample Input:
5 / 0

Sample Output:
Enter expression (e.g. 8 / 2): Error: division by zero
*/
