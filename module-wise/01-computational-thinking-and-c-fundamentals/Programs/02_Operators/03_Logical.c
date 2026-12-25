// Logical Operators

#include <stdio.h>

int main(void)
{
    int age = 19, marks = 72;

    printf("AND : %d\n", age >= 18 && marks >= 75);   // both must be true
    printf("OR  : %d\n", age >= 18 || marks >= 75);   // one is enough
    printf("NOT : %d\n", !(age >= 18));

    return 0;
}

/*
Output:
AND : 0
OR  : 1
NOT : 0
*/
