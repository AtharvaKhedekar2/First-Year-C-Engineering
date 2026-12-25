// break and continue

#include <stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 10; i++)
    {
        if (i % 2 == 0)
            continue;                   // skip even numbers
        if (i > 7)
            break;                      // leave the loop
        printf("%d ", i);
    }
    printf("\n");

    return 0;
}

/*
Output: 1 3 5 7
*/
