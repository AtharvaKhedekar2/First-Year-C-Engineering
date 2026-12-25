/*
 * Program : String Length (without strlen)
 * Concept : Count characters until '\0' is reached
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    char str[50];
    int length = 0;

    printf("Enter a word: ");
    if (scanf("%49s", str) != 1)
    {
        return 1;
    }

    while (str[length] != '\0')
    {
        length++;
    }

    printf("Length = %d\n", length);

    return 0;
}

/*
Sample Input:
Engineering

Sample Output:
Enter a word: Length = 11
*/
