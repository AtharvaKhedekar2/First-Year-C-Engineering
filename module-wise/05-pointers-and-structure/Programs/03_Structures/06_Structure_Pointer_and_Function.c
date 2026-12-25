// Structure Pointer (->) and Passing a Structure to a Function

#include <stdio.h>

struct book
{
    char title[30];
    float price;
};

void show(struct book b)                // receives a copy
{
    printf("%s: %.2f\n", b.title, b.price);
}

void discount(struct book *b)           // receives the address
{
    b->price = b->price * 0.9f;         // b->price is (*b).price
}

int main(void)
{
    struct book b = {"Let Us Learn C", 450.0f};
    struct book *p = &b;

    show(b);
    discount(p);
    printf("After discount: %.2f\n", p->price);

    return 0;
}

/*
Output:
Let Us Learn C: 450.00
After discount: 405.00
*/
