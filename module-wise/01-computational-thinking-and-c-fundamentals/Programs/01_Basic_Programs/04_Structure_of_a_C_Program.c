/*
 * Program : Structure of a C Program
 * Concept : The six sections of a C program (Balagurusamy, Fig. 2.9)
 * Level   : Basic
 */

/* 1. Documentation section: the comment block above */

#include <stdio.h>              /* 2. Link section: header files       */

#define PI 3.14159              /* 3. Definition section: constants    */

float area(float radius);       /* 4. Global declaration section       */

int main(void)                  /* 5. main() function section          */
{
    float r = 2.0f;

    printf("Area of circle with radius %.1f = %.2f\n", r, area(r));

    return 0;
}

float area(float radius)        /* 6. Subprogram section               */
{
    return PI * radius * radius;
}

/*
Output:
Area of circle with radius 2.0 = 12.57
*/
