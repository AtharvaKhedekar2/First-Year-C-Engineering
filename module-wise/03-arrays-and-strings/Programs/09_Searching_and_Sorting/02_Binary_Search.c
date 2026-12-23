/*
 * Program : Binary Search
 * Concept : Halve a SORTED array at every step (Lab Experiment 11)
 * Level   : Logic
 * Logic   : Compare key with the middle element; keep only the half
 *           that can still contain the key.
 */

#include <stdio.h>

int main(void)
{
    int a[] = {3, 8, 15, 21, 34, 47, 59};    // must be in ascending order
    int n = 7, key, low = 0, high = n - 1, mid;
    int position = -1;

    printf("Enter number to search: ");
    if (scanf("%d", &key) != 1)
    {
        return 1;
    }

    while (low <= high)
    {
        mid = low + (high - low) / 2;   // same as (low + high) / 2, no overflow

        if (a[mid] == key)
        {
            position = mid;
            break;
        }
        else if (a[mid] < key)
        {
            low = mid + 1;              // key is in the right half
        }
        else
        {
            high = mid - 1;             // key is in the left half
        }
    }

    if (position != -1)
    {
        printf("%d found at index %d\n", key, position);
    }
    else
    {
        printf("%d not found\n", key);
    }

    return 0;
}

/*
Sample Input:
47

Sample Output:
Enter number to search: 47 found at index 5

Sample Input:
10

Sample Output:
Enter number to search: 10 not found
*/
