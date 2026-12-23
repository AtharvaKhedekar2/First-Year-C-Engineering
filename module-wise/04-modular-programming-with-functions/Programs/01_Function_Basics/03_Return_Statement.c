/*
 * Program : The return Statement
 * Concept : A function sends one value back to its caller
 * Level   : Basic
 */

#include <stdio.h>

int square(int n);
int is_even(int n);

int main(void)
{
    printf("square(9)   = %d\n", square(9));
    printf("is_even(14) = %d\n", is_even(14));
    printf("is_even(7)  = %d\n", is_even(7));

    return 0;
}

int square(int n)
{
    return n * n;
}

int is_even(int n)
{
    if (n % 2 == 0)
    {
        return 1;       // return also ends the function immediately
    }
    return 0;
}

/*
Output:
square(9)   = 81
is_even(14) = 1
is_even(7)  = 0
*/
