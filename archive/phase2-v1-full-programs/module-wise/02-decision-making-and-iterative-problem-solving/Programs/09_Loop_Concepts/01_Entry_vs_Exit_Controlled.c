/*
 * Program : Entry-Controlled vs Exit-Controlled Loop
 * Concept : while tests first; do-while tests last
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int n = 10;     // the condition n < 5 is false from the start

    while (n < 5)                   // entry-controlled: body never runs
    {
        printf("while body ran\n");
    }

    do                              // exit-controlled: body runs once
    {
        printf("do-while body ran once\n");
    } while (n < 5);

    return 0;
}

/*
Output:
do-while body ran once
*/
