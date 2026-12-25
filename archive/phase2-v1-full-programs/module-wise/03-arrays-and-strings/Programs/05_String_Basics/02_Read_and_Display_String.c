/*
 * Program : Reading and Displaying Strings
 * Concept : scanf("%s") stops at a space; fgets() reads the whole line
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    char first[20], line[50];

    printf("Enter your first name: ");
    if (scanf("%19s", first) != 1)      // %19s leaves room for '\0'; no &
    {
        return 1;
    }
    getchar();                          // remove the '\n' left by scanf

    printf("Enter your address: ");
    if (fgets(line, sizeof(line), stdin) == NULL)
    {
        return 1;
    }

    printf("Name    : %s\n", first);
    printf("Address : %s", line);       // line already ends with '\n'

    return 0;
}

/*
Sample Input:
Asha
12 MG Road, Pune

Sample Output:
Enter your first name: Enter your address: Name    : Asha
Address : 12 MG Road, Pune
*/
