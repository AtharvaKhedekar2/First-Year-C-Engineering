/*
 * Program : Passing a String to a Function
 * Concept : No size needed: the function stops at '\0'
 * Level   : Application
 */

#include <stdio.h>

int count_char(const char str[], char ch);

int main(void)
{
    char text[] = "programming in c";

    printf("'m' appears %d times\n", count_char(text, 'm'));
    printf("'g' appears %d times\n", count_char(text, 'g'));

    return 0;
}

// const: this function promises not to change the string
int count_char(const char str[], char ch)
{
    int count = 0;

    for (int i = 0; str[i] != '\0'; i++)
    {
        if (str[i] == ch)
        {
            count++;
        }
    }
    return count;
}

/*
Output:
'm' appears 2 times
'g' appears 2 times
*/
