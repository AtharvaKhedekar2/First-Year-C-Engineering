// Conditional Operator (?:) and goto

#include <stdio.h>

int main(void)
{
    int a = 8, b = 15, i = 1;
    int max = (a > b) ? a : b;          // condition ? if-true : if-false

    printf("Max = %d\n", max);

loop:                                   // label (goto is rarely needed)
    printf("%d ", i);
    i++;
    if (i <= 3)
        goto loop;
    printf("\n");

    return 0;
}

/*
Output:
Max = 15
1 2 3
*/
