/*
 * Program : No Arguments, With Return Value
 * Concept : Category 3: int f(void) - gets data itself, returns a result
 * Level   : Basic
 */

#include <stdio.h>

int read_positive(void);

int main(void)
{
    int n = read_positive();

    if (n < 0)
    {
        return 1;           // read_positive() already reported the error
    }

    printf("You entered %d\n", n);

    return 0;
}

int read_positive(void)
{
    int value;

    printf("Enter a positive number: ");
    if (scanf("%d", &value) != 1 || value <= 0)
    {
        printf("Invalid input.\n");
        return -1;          // signal failure to the caller
    }
    return value;
}

/*
Sample Input:
25

Sample Output:
Enter a positive number: You entered 25
*/
