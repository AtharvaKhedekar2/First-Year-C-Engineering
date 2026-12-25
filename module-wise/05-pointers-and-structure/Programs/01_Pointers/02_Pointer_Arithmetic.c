// Pointer Arithmetic: p + 1 moves to the next element

#include <stdio.h>

int main(void)
{
    int a[] = {10, 20, 30, 40};
    int *p = a;                         // same as &a[0]
    int *q = &a[3];

    printf("*p = %d\n", *p);
    p++;                                // moves by sizeof(int) bytes
    printf("After p++ : %d\n", *p);
    printf("*(p + 2) = %d\n", *(p + 2));
    printf("q - p = %d elements\n", (int) (q - p));

    return 0;
}

/*
Output:
*p = 10
After p++ : 20
*(p + 2) = 40
q - p = 2 elements
*/
