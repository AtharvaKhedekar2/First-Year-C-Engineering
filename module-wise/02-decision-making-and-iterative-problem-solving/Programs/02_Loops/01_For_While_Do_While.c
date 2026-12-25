// for, while and do-while Loops

#include <stdio.h>

int main(void)
{
    int i;

    for (i = 1; i <= 5; i++)            // entry-controlled
        printf("%d ", i);
    printf("\n");

    i = 1;
    while (i <= 5)                      // entry-controlled
    {
        printf("%d ", i);
        i++;
    }
    printf("\n");

    i = 10;
    do                                  // exit-controlled: runs at least once
    {
        printf("%d ", i);
        i++;
    } while (i <= 5);
    printf("\n");

    return 0;
}

/*
Output:
1 2 3 4 5
1 2 3 4 5
10
*/
