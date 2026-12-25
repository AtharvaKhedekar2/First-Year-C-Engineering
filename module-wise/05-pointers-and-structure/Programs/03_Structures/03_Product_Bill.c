// Product Bill Using an Array of Structures

#include <stdio.h>

struct product
{
    char name[20];
    int qty;
    float price;
};

int main(void)
{
    struct product p[3];
    float amount, total = 0;
    int i;

    for (i = 0; i < 3; i++)
        if (scanf("%19s %d %f", p[i].name, &p[i].qty, &p[i].price) != 3)
            return 1;

    for (i = 0; i < 3; i++)
    {
        amount = p[i].qty * p[i].price;
        total += amount;
        printf("%-9s %2d x %7.2f = %7.2f\n",
               p[i].name, p[i].qty, p[i].price, amount);
    }
    printf("Total = %.2f\n", total);

    return 0;
}

/*
Input:
Pen 4 10
Notebook 2 45.5
Bag 1 650
Output:
Pen        4 x   10.00 =   40.00
Notebook   2 x   45.50 =   91.00
Bag        1 x  650.00 =  650.00
Total = 781.00
*/
