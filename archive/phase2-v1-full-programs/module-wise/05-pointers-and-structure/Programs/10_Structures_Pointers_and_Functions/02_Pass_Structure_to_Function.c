/*
 * Program : Passing a Structure to a Function
 * Concept : By value (a copy, read-only use) vs by address (can modify)
 * Level   : Application
 */

#include <stdio.h>

struct student
{
    char name[20];
    float marks;
};

void display(struct student s);
void add_grace(struct student *s, float grace);

int main(void)
{
    struct student st = {"Karan", 38.0f};

    display(st);            // a copy of the whole structure is passed
    add_grace(&st, 2.0f);   // the address is passed
    display(st);

    return 0;
}

void display(struct student s)
{
    printf("%s: %.1f\n", s.name, s.marks);
}

void add_grace(struct student *s, float grace)
{
    s->marks = s->marks + grace;    // changes the caller's structure
}

/*
Output:
Karan: 38.0
Karan: 40.0
*/
