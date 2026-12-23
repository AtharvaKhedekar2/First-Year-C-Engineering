/*
 * Program : Enumeration (enum)
 * Concept : Named integer constants that make code readable
 * Level   : Basic
 */

#include <stdio.h>

enum level { LOW, MEDIUM, HIGH };                    // 0, 1, 2
enum month { JAN = 1, FEB, MAR };                    // 1, 2, 3

int main(void)
{
    enum level fan = MEDIUM;

    printf("LOW = %d, MEDIUM = %d, HIGH = %d\n", LOW, MEDIUM, HIGH);
    printf("JAN = %d, FEB = %d, MAR = %d\n", JAN, FEB, MAR);

    if (fan == MEDIUM)
    {
        printf("Fan speed is MEDIUM (%d)\n", fan);
    }

    return 0;
}

/*
Output:
LOW = 0, MEDIUM = 1, HIGH = 2
JAN = 1, FEB = 2, MAR = 3
Fan speed is MEDIUM (1)
*/
