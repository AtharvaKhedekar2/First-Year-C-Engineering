// Menu-Driven Program (do-while + switch)

#include <stdio.h>

int main(void)
{
    int choice, a, b;

    do
    {
        printf("1.Add 2.Multiply 3.Exit\n");
        if (scanf("%d", &choice) != 1)
            return 1;

        switch (choice)
        {
            case 1:
            case 2:
                if (scanf("%d %d", &a, &b) != 2)
                    return 1;
                if (choice == 1)
                    printf("Sum = %d\n", a + b);
                else
                    printf("Product = %d\n", a * b);
                break;
            case 3:
                printf("Bye\n");
                break;
            default:
                printf("Invalid choice\n");
        }
    } while (choice != 3);

    return 0;
}

/*
Input: 1 4 5 2 3 6 3
Output:
1.Add 2.Multiply 3.Exit
Sum = 9
1.Add 2.Multiply 3.Exit
Product = 18
1.Add 2.Multiply 3.Exit
Bye
*/
