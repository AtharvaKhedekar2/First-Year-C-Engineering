/*
 * Program : Even Numbers from 1 to 10
 * Concept : for loop with an update of 2
 * Level   : Basic
 *
 * for (initialization; condition; update) { body }
 * Flow: initialization -> condition -> body -> update -> condition ...
 * Used when the number of repetitions is known.
 */

#include <stdio.h>

int main(void)
{
    for (int i = 2; i <= 10; i = i + 2)
    {
        printf("%d\n", i);
    }

    return 0;
}

/*
Output:
2
4
6
8
10
*/
