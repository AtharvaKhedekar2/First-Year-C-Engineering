/*
 * Program : Nested Structure (Lab Experiments 17 and 19)
 * Concept : A structure member that is itself a structure
 * Level   : Application
 */

#include <stdio.h>

struct date
{
    int day, month, year;
};

struct employee
{
    int id;
    char name[20];
    struct date joining;        // structure inside a structure
};

int main(void)
{
    struct employee e = {101, "Neha", {15, 7, 2023}};

    printf("ID      : %d\n", e.id);
    printf("Name    : %s\n", e.name);
    printf("Joined  : %02d/%02d/%d\n",
           e.joining.day, e.joining.month, e.joining.year);   // two dots

    return 0;
}

/*
Output:
ID      : 101
Name    : Neha
Joined  : 15/07/2023
*/
