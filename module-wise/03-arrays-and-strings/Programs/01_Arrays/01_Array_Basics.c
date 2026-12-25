// Array Declaration, Initialization, Access and Traversal

#include <stdio.h>

int main(void)
{
    int a[5] = {10, 20, 30, 40, 50};    // declaration + initialization
    int i;

    a[2] = 35;                          // index starts at 0
    printf("First = %d, Last = %d\n", a[0], a[4]);

    for (i = 0; i < 5; i++)             // traversal
        printf("%d ", a[i]);
    printf("\n");

    return 0;
}

/*
Output:
First = 10, Last = 50
10 20 35 40 50
*/
