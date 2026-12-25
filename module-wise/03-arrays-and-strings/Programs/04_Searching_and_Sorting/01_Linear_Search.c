// Linear Search

#include <stdio.h>

int main(void)
{
    int a[] = {34, 7, 23, 32, 5, 62};
    int n = 6, key, i, pos = -1;

    if (scanf("%d", &key) != 1)
        return 1;

    for (i = 0; i < n; i++)             // check each element in turn
    {
        if (a[i] == key)
        {
            pos = i;
            break;
        }
    }

    if (pos >= 0)
        printf("Found at index %d\n", pos);
    else
        printf("Not found\n");

    return 0;
}

/*
Input: 32
Output: Found at index 3
*/
