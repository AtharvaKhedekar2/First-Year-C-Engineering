/*
 * Program : Call by Value vs Call by Address
 * Concept : A copy cannot change the caller's variable; an address can
 * Level   : Application
 */

#include <stdio.h>

void add_bonus_value(int marks);
void add_bonus_address(int *marks);

int main(void)
{
    int marks = 70;

    add_bonus_value(marks);         // sends a copy of 70
    printf("After call by value   : %d\n", marks);

    add_bonus_address(&marks);      // sends the address of marks
    printf("After call by address : %d\n", marks);

    return 0;
}

void add_bonus_value(int marks)
{
    marks = marks + 10;             // changes only the local copy
}

void add_bonus_address(int *marks)
{
    *marks = *marks + 10;           // changes the caller's variable
}

/*
Output:
After call by value   : 70
After call by address : 80
*/
