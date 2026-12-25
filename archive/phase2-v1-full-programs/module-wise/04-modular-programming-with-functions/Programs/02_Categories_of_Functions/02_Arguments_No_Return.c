/*
 * Program : Arguments, No Return Value
 * Concept : Category 2: void f(int) - receives data, prints the result itself
 * Level   : Basic
 */

#include <stdio.h>

void print_table(int n);

int main(void)
{
    print_table(6);     // 6 is the argument

    return 0;
}

void print_table(int n)     // n is the parameter
{
    for (int i = 1; i <= 5; i++)
    {
        printf("%d x %d = %d\n", n, i, n * i);
    }
}

/*
Output:
6 x 1 = 6
6 x 2 = 12
6 x 3 = 18
6 x 4 = 24
6 x 5 = 30
*/
