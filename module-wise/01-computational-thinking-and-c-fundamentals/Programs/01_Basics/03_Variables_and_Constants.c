// Variables and Constants

#include <stdio.h>

#define MAX_MARKS 100               // symbolic constant

int main(void)
{
    const float PI = 3.14f;         // const: value cannot change
    int bonus = 5;                  // declaration + initialization
    int marks;                      // declaration

    marks = 80;                     // assignment
    marks = marks + bonus;

    printf("Marks = %d out of %d\n", marks, MAX_MARKS);
    printf("PI = %.2f\n", PI);
    printf("Constants: %d %d %d %c %s\n", 31, 037, 0x1F, 'A', "Hi");

    return 0;
}

/*
Output:
Marks = 85 out of 100
PI = 3.14
Constants: 31 31 31 A Hi
*/
