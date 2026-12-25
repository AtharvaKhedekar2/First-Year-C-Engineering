/*
 * Program : Accessing an Array Through a Pointer
 * Concept : *(p + i) is the element a[i]
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int arr[5] = {10, 20, 30, 40, 50};
    int *p = arr;       // array name gives the address of arr[0]

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", *(p + i));
    }
    printf("\n");

    return 0;
}

/*
Output:
10 20 30 40 50
*/
