/*
 * Program : Product Bill (Lab Experiment 16)
 * Concept : Store product details in a structure and compute the total
 * Level   : Application
 */

#include <stdio.h>

struct product
{
    char name[20];
    int quantity;
    float price;
};

int main(void)
{
    struct product p[3];
    float total = 0;

    for (int i = 0; i < 3; i++)
    {
        printf("Product %d (name qty price): ", i + 1);
        if (scanf("%19s %d %f", p[i].name, &p[i].quantity, &p[i].price) != 3)
        {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("\n%-10s %5s %9s %10s\n", "Item", "Qty", "Price", "Amount");
    for (int i = 0; i < 3; i++)
    {
        float amount = p[i].quantity * p[i].price;
        total += amount;
        printf("%-10s %5d %9.2f %10.2f\n",
               p[i].name, p[i].quantity, p[i].price, amount);
    }
    printf("Total amount = %.2f\n", total);

    return 0;
}

/*
Sample Input:
Pen 4 10
Notebook 2 45.5
Bag 1 650

Sample Output:
Product 1 (name qty price): Product 2 (name qty price): Product 3 (name qty price):
Item         Qty     Price     Amount
Pen            4     10.00      40.00
Notebook       2     45.50      91.00
Bag            1    650.00     650.00
Total amount = 781.00
*/
