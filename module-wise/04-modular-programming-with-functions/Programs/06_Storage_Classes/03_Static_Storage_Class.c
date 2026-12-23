/*
 * Program : static Storage Class
 * Concept : A static local keeps its value between calls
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
    static int count = 0;   // initialized once, lives until the program ends

    count++;
    printf("count = %d\n", count);
}

/*
Output:
count = 1
count = 2
count = 3
*/
