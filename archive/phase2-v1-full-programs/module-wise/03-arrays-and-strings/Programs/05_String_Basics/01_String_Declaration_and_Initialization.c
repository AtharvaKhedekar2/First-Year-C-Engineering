/*
 * Program : Declaring and Initializing Strings
 * Concept : A string is a char array ending with the null character '\0'
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    char city[10] = "Pune";                     // '\0' added automatically
    char word[] = {'C', 'o', 'd', 'e', '\0'};   // '\0' written by hand
    char name[] = "Asha";                       // size 5: 4 letters + '\0'

    printf("city = %s\n", city);
    printf("word = %s\n", word);
    printf("name uses %d bytes\n", (int) sizeof(name));
    printf("city[0] = %c, code of city[4] = %d\n", city[0], city[4]);

    return 0;
}

/*
Output:
city = Pune
word = Code
name uses 5 bytes
city[0] = P, code of city[4] = 0
*/
