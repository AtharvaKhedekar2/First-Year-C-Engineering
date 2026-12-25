// Pointers as Function Arguments and Return Values

#include <stdio.h>

void sum_diff(int a, int b, int *sum, int *diff)    // two results
{
    *sum = a + b;
    *diff = a - b;
}

int *larger(int *a, int *b)             // returns an address
{
    if (*a > *b)
        return a;
    return b;
}

int main(void)
{
    int x = 12, y = 5, s, d;

    sum_diff(x, y, &s, &d);
    printf("Sum = %d, Difference = %d\n", s, d);
    printf("Larger = %d\n", *larger(&x, &y));

    return 0;
}

/*
Output:
Sum = 17, Difference = 7
Larger = 12
*/
