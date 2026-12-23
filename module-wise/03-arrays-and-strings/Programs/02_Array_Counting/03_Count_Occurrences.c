/*
 * Program : Count Occurrences of a Value
 * Concept : Frequency counting in an array
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int a[10] = {4, 7, 4, 2, 9, 4, 7, 1, 4, 2};
    int key, count = 0;

    printf("Enter value to count: ");

    if (scanf("%d", &key) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    for (int i = 0; i < 10; i++)
    {
        if (a[i] == key)
        {
            count++;
        }
    }

    printf("%d occurs %d time(s)\n", key, count);

    return 0;
}

/*
Sample Input:
4

Sample Output:
Enter value to count: 4 occurs 4 time(s)
*/
