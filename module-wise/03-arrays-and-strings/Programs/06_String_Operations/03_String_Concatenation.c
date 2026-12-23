/*
 * Program : String Concatenation (without strcat)
 * Concept : Find the end of the first string, then copy the second there
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    char first[100], second[50];    // first must hold both words
    int i = 0, j = 0;

    printf("Enter two words: ");
    if (scanf("%49s %49s", first, second) != 2)
    {
        return 1;
    }

    while (first[i] != '\0')        // move i to the end of first
    {
        i++;
    }

    while (second[j] != '\0')       // append second
    {
        first[i] = second[j];
        i++;
        j++;
    }
    first[i] = '\0';

    printf("Joined string = %s\n", first);

    return 0;
}

/*
Sample Input:
Data Science

Sample Output:
Enter two words: Joined string = DataScience
*/
