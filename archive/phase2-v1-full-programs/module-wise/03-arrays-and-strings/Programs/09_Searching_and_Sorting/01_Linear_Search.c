/*
 * Program : Linear Search
 * Concept : Check every element one by one until the key is found
 * Level   : Logic
 * Note    : Works on any array (sorted or not). Up to n comparisons.
 */

#include <stdio.h>

int main(void)
{
    int a[] = {34, 7, 21, 59, 3, 47, 15};
    int n = 7, key, position = -1;      // -1 means "not found"

    printf("Enter number to search: ");
    if (scanf("%d", &key) != 1)
    {
        return 1;
    }

    for (int i = 0; i < n; i++)
    {
        if (a[i] == key)
        {
            position = i;
            break;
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
59

Sample Output:
Enter number to search: 59 found at index 3

Sample Input:
8

Sample Output:
Enter number to search: 8 not found
*/
