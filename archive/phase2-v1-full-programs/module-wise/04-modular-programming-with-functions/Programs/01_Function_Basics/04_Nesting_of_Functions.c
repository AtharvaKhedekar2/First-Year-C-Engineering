/*
 * Program : Nesting of Functions
 * Concept : A function can call another function
 * Level   : Application
 */

#include <stdio.h>

float average(int a, int b, int c);
int total(int a, int b, int c);

int main(void)
{
    // main() calls average(), which calls total()
    printf("Average = %.2f\n", average(70, 85, 92));

    return 0;
}

float average(int a, int b, int c)
{
    return total(a, b, c) / 3.0f;       // calls total()
}

int total(int a, int b, int c)
{
    return a + b + c;
}

/*
Output:
Average = 82.33
*/
