// Binary Search (array must be sorted)

#include <stdio.h>

int main(void)
{
    int a[] = {3, 8, 15, 21, 34, 47, 59};
    int low = 0, high = 6, mid, key, pos = -1;

    if (scanf("%d", &key) != 1)
        return 1;

    while (low <= high)
    {
        mid = (low + high) / 2;
        if (a[mid] == key)
        {
            pos = mid;
            break;
        }
        else if (a[mid] < key)
            low = mid + 1;              // search the right half
        else
            high = mid - 1;             // search the left half
    }

    if (pos >= 0)
        printf("Found at index %d\n", pos);
    else
        printf("Not found\n");

    return 0;
}

/*
Input: 34
Output: Found at index 4
*/
