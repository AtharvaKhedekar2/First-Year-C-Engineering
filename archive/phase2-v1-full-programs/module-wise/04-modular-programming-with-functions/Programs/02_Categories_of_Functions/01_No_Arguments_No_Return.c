/*
 * Program : No Arguments, No Return Value
 * Concept : Category 1: void f(void) - does its own input and output
 * Level   : Basic
 */

#include <stdio.h>

void print_line(void);

int main(void)
{
    print_line();
    printf("  REPORT CARD\n");
    print_line();

    return 0;
}

void print_line(void)
{
    for (int i = 0; i < 15; i++)
    {
        printf("-");
    }
    printf("\n");
}

/*
Output:
---------------
  REPORT CARD
---------------
*/
