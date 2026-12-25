/*
 * Program : Count Even and Odd Elements
 * Concept : Counting array elements that satisfy a condition
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a[5] = {10, 15, 20, 25, 30};
    int even = 0, odd = 0;      // counters start at 0

    for (int i = 0; i < 5; i++)
    {
        if (a[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }

    printf("Even numbers = %d\n", even);
    printf("Odd numbers  = %d\n", odd);

    return 0;
}

/*
Output:
Even numbers = 3
Odd numbers  = 2
*/
