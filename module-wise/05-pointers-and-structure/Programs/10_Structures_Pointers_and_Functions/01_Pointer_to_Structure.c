/*
 * Program : Pointer to a Structure
 * Concept : p->member is a short form of (*p).member
 * Level   : Application
 */

#include <stdio.h>

struct book
{
    char title[30];
    float price;
};

int main(void)
{
    struct book b = {"Programming in ANSI C", 650.0f};
    struct book *p = &b;

    printf("Title : %s\n", p->title);
    printf("Price : %.2f\n", (*p).price);   // ( ) needed: . binds first

    p->price = p->price * 0.9f;             // 10% discount on the original
    printf("After discount, b.price = %.2f\n", b.price);

    return 0;
}

/*
Output:
Title : Programming in ANSI C
Price : 650.00
After discount, b.price = 585.00
*/
