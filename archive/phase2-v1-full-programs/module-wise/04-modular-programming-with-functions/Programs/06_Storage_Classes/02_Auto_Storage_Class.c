/*
 * Program : auto Storage Class
 * Concept : Local variables are created on each call and destroyed on return
 * Level   : Basic
 */

#include <stdio.h>

void visit(void);

int main(void)
{
    visit();
    visit();
    visit();

    return 0;
}

void visit(void)
{
    auto int count = 0;     // "auto" is the default for locals; usually omitted

    count++;
    printf("count = %d\n", count);  // always 1: a fresh variable every call
}

/*
Output:
count = 1
count = 1
count = 1
*/
