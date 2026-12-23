/*
 * Program : Variables
 * Concept : Declaration, initialization and assignment
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int marks;              // declaration: reserves memory, value unknown
    int bonus = 5;          // declaration + initialization

    marks = 70;             // assignment: store a value
    printf("Marks = %d\n", marks);

    marks = marks + bonus;  // a variable's value can change
    printf("Marks after bonus = %d\n", marks);

    return 0;
}

/*
Output:
Marks = 70
Marks after bonus = 75
*/
