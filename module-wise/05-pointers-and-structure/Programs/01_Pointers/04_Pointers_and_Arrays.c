// Pointers and Arrays: a[i] is the same as *(a + i)

#include <stdio.h>

int main(void)
{
    int a[] = {5, 10, 15, 20, 25};
    int *p, sum = 0;

    for (p = a; p < a + 5; p++)         // walk the array with a pointer
    {
        printf("%d ", *p);
        sum += *p;
    }
    printf("\n");

    printf("a[2] = %d, *(a + 2) = %d\n", a[2], *(a + 2));
    printf("Sum = %d\n", sum);

    return 0;
}

/*
Output:
5 10 15 20 25
a[2] = 15, *(a + 2) = 15
Sum = 75
*/
