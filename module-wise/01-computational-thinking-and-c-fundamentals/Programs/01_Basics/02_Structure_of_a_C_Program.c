// Structure of a C Program

/* 1. Documentation section: comments about the program */
#include <stdio.h>              // 2. Link section
#define PI 3.14159f             // 3. Definition section

float area(float r);            // 4. Global declaration section

int main(void)                  // 5. main() section
{
    printf("Area = %.2f\n", area(2.0f));

    return 0;
}

float area(float r)             // 6. Subprogram section
{
    return PI * r * r;
}

/*
Output: Area = 12.57
*/
