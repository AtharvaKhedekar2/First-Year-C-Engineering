// Relational Operators (1 = true, 0 = false)

#include <stdio.h>

int main(void)
{
    int a = 10, b = 20;

    printf("a <  b : %d\n", a < b);
    printf("a >  b : %d\n", a > b);
    printf("a <= b : %d\n", a <= b);
    printf("a >= b : %d\n", a >= b);
    printf("a == b : %d\n", a == b);
    printf("a != b : %d\n", a != b);

    return 0;
}

/*
Output:
a <  b : 1
a >  b : 0
a <= b : 1
a >= b : 0
a == b : 0
a != b : 1
*/
