/*
 * Program : String Comparison (without strcmp)
 * Concept : Compare character codes until they differ or the string ends
 * Level   : Application
 * Note    : s1 == s2 compares addresses, not contents.
 *           Never use == to compare strings.
 */

#include <stdio.h>

int main(void)
{
    char s1[50], s2[50];
    int i = 0;

    printf("Enter two words: ");
    if (scanf("%49s %49s", s1, s2) != 2)
    {
        return 1;
    }

    while (s1[i] == s2[i] && s1[i] != '\0')
    {
        i++;
    }

    if (s1[i] == s2[i])
    {
        printf("The strings are equal.\n");
    }
    else if (s1[i] < s2[i])
    {
        printf("\"%s\" comes before \"%s\".\n", s1, s2);
    }
    else
    {
        printf("\"%s\" comes after \"%s\".\n", s1, s2);
    }

    return 0;
}

/*
Sample Input:
apple apply

Sample Output:
Enter two words: "apple" comes before "apply".

Sample Input:
code code

Sample Output:
Enter two words: The strings are equal.
*/
