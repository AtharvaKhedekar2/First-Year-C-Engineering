/*
 * Program : Array of Strings
 * Concept : A 2-D char array: each row holds one string
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    char names[3][20];      // 3 names, each up to 19 characters

    printf("Enter 3 names: ");
    for (int i = 0; i < 3; i++)
    {
        if (scanf("%19s", names[i]) != 1)   // names[i] is one row
        {
            return 1;
        }
    }

    for (int i = 0; i < 3; i++)
    {
        printf("Name %d: %s\n", i + 1, names[i]);
    }

    return 0;
}

/*
Sample Input:
Asha Ravi Neha

Sample Output:
Enter 3 names: Name 1: Asha
Name 2: Ravi
Name 3: Neha
*/
