/*
 * Program : Symbolic Constants
 * Concept : #define gives a name to a constant value
 * Level   : Basic
 */

#include <stdio.h>

#define PI 3.14159      // no '=' and no ';'
#define MAX_MARKS 100

int main(void)
{
    float radius = 5.0f;
    int marks = 86;

    // The preprocessor replaces PI and MAX_MARKS before compilation
    printf("Circumference = %.2f\n", 2 * PI * radius);
    printf("Percentage    = %.1f%%\n", marks * 100.0 / MAX_MARKS);

    return 0;
}

/*
Output:
Circumference = 31.42
Percentage    = 86.0%
*/
