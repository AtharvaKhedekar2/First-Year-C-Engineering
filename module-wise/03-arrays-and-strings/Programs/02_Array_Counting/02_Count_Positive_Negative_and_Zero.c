/*
 * Program : Count Positive, Negative and Zero Elements
 * Concept : One loop, several counters, else-if ladder
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a[8] = {10, -15, 0, 25, -30, 7, 0, -2};
    int positive = 0, negative = 0, zero = 0;

    for (int i = 0; i < 8; i++)
    {
        if (a[i] > 0)
        {
            positive++;
        }
        else if (a[i] < 0)
        {
            negative++;
        }
        else
        {
            zero++;
        }
    }

    printf("Positive = %d\nNegative = %d\nZero     = %d\n",
           positive, negative, zero);

    return 0;
}

/*
Output:
Positive = 3
Negative = 3
Zero     = 2
*/
