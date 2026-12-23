/*
 * Program : typedef
 * Concept : Give an existing type a new, shorter name
 * Level   : Basic
 */

#include <stdio.h>

typedef unsigned int Marks;     // Marks now means unsigned int

typedef struct                  // no need to write "struct" later
{
    char code[10];
    Marks total;
} Subject;

int main(void)
{
    Subject s = {"CS101", 92};

    printf("%s : %u\n", s.code, s.total);

    return 0;
}

/*
Output:
CS101 : 92
*/
