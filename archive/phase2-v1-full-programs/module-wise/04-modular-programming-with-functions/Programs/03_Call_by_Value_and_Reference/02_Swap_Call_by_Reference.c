/*
 * Program : Swap Using Call by Reference (Lab Experiment 13)
 * Concept : Passing ADDRESSES lets the function change the caller's variables
 * Level   : Application
 * Note    : C itself always passes copies. Here the copies are addresses,
 *           so *a and *b reach the original x and y. Textbooks call this
 *           "call by reference" (or call by address).
 */

#include <stdio.h>

void swap(int *a, int *b);

int main(void)
{
    int x = 10, y = 20;

    swap(&x, &y);   // pass the addresses of x and y
    printf("In main after swap : x = %d, y = %d\n", x, y);

    return 0;
}

void swap(int *a, int *b)
{
    int temp = *a;  // *a is x itself
    *a = *b;
    *b = temp;
}

/*
Output:
In main after swap : x = 20, y = 10
*/
