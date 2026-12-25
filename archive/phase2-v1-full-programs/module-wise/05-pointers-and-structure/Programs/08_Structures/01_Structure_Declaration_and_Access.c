/*
 * Program : Declaring a Structure and Accessing Members
 * Concept : struct groups related data of different types; use the dot operator
 * Level   : Basic
 */

#include <stdio.h>
#include <string.h>

struct student              // a new type: a template, no memory yet
{
    int roll;
    char name[20];
    float marks;
};

int main(void)
{
    struct student s1;      // a variable: memory is created here

    s1.roll = 21;
    strcpy(s1.name, "Asha");    // arrays cannot be assigned with =
    s1.marks = 88.5f;

    printf("Roll  : %d\n", s1.roll);
    printf("Name  : %s\n", s1.name);
    printf("Marks : %.1f\n", s1.marks);

    return 0;
}

/*
Output:
Roll  : 21
Name  : Asha
Marks : 88.5
*/
