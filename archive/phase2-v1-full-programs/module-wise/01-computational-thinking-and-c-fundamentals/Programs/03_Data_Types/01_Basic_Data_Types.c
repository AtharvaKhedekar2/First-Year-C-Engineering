/*
 * Program : Basic Data Types
 * Concept : int, float, double and char with their format specifiers
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int roll_no = 21;               // whole numbers         -> %d
    float percentage = 87.5f;       // single precision      -> %f
    double pi = 3.141592653589793;  // double precision      -> %f (printf)
    char grade = 'A';               // one character         -> %c

    printf("Roll no    : %d\n", roll_no);
    printf("Percentage : %.1f\n", percentage);
    printf("Pi         : %.10f\n", pi);
    printf("Grade      : %c\n", grade);

    return 0;
}

/*
Output:
Roll no    : 21
Percentage : 87.5
Pi         : 3.1415926536
Grade      : A
*/
