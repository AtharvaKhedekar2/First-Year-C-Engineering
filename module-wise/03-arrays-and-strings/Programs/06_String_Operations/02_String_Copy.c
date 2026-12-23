/*
 * Program : String Copy (without strcpy)
 * Concept : Copy character by character, then add '\0'
 * Level   : Application
 * Note    : dest = source; is not allowed for arrays.
 */

#include <stdio.h>

int main(void)
{
    char source[50], dest[50];
    int i = 0;

    printf("Enter a word: ");
    if (scanf("%49s", source) != 1)
    {
        return 1;
    }

    while (source[i] != '\0')
    {
        dest[i] = source[i];
        i++;
    }
    dest[i] = '\0';             // end the copied string

    printf("Copied string = %s\n", dest);

    return 0;
}

/*
Sample Input:
Program

Sample Output:
Enter a word: Copied string = Program
*/
