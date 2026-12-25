/*
 * Program : Menu-Driven Calculator
 * Concept : do-while loop + switch: show a menu until the user exits
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int choice;
    double a, b;

    do
    {
        printf("\n1. Add  2. Subtract  3. Multiply  4. Divide  5. Exit\n");
        printf("Choice: ");

        if (scanf("%d", &choice) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }

        if (choice >= 1 && choice <= 4)
        {
            printf("Enter two numbers: ");

            if (scanf("%lf %lf", &a, &b) != 2)
            {
                printf("Invalid input.\n");
                return 1;
            }
        }

        switch (choice)
        {
            case 1:
                printf("Result = %.2f\n", a + b);
                break;
            case 2:
                printf("Result = %.2f\n", a - b);
                break;
            case 3:
                printf("Result = %.2f\n", a * b);
                break;
            case 4:
                if (b == 0)
                {
                    printf("Cannot divide by zero.\n");
                }
                else
                {
                    printf("Result = %.2f\n", a / b);
                }
                break;
            case 5:
                printf("Goodbye!\n");
                break;
            default:
                printf("Invalid choice.\n");
        }
    } while (choice != 5);

    return 0;
}

/*
Sample Input:
1 10 5
4 9 0
5

Sample Output:

1. Add  2. Subtract  3. Multiply  4. Divide  5. Exit
Choice: Enter two numbers: Result = 15.00

1. Add  2. Subtract  3. Multiply  4. Divide  5. Exit
Choice: Enter two numbers: Cannot divide by zero.

1. Add  2. Subtract  3. Multiply  4. Divide  5. Exit
Choice: Goodbye!
*/
