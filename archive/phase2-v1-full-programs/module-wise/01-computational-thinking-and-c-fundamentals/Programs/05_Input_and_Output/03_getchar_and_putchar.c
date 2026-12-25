/*
 * Program : getchar() and putchar()
 * Concept : Unformatted input and output of one character
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int ch;     // int, so it can also hold EOF

    printf("Type a character: ");
    ch = getchar();

    if (ch == EOF)
    {
        return 1;
    }

    printf("You typed: ");
    putchar(ch);
    putchar('\n');

    return 0;
}

/*
Sample Input:
k

Sample Output:
Type a character: You typed: k
*/
