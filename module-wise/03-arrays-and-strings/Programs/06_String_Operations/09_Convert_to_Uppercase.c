/*
 * Program : Convert a String to Uppercase
 * Concept : Arithmetic on characters ('a' - 'A' is the same for every letter)
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    char str[100];

    printf("Enter a sentence: ");
    if (fgets(str, sizeof(str), stdin) == NULL)
    {
        return 1;
    }

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] >= 'a' && str[i] <= 'z')
        {
            str[i] = str[i] - ('a' - 'A');  // 'c' -> 'C'
        }
    }

    printf("Uppercase: %s", str);

    return 0;
}

/*
Sample Input:
Hello, C world 2026

Sample Output:
Enter a sentence: Uppercase: HELLO, C WORLD 2026
*/
