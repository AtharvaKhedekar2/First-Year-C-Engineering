// Function Declaration, Definition and Call

#include <stdio.h>

int square(int x);                      // declaration (prototype)

int main(void)
{
    int n = 6;

    printf("Square of %d = %d\n", n, square(n));    // call

    return 0;
}

int square(int x)                       // definition
{
    return x * x;
}

/*
Output: Square of 6 = 36
*/
