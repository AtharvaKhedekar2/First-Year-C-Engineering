/*
 * Program : Print Multiple Lines
 * Concept : The newline escape sequence \n
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    // Each \n moves the cursor to the start of the next line
    printf("Name    : Asha Patil\n");
    printf("Course  : Problem Solving Using C\n");
    printf("Semester: 1\n");

    // One printf can also print several lines
    printf("Line A\nLine B\nLine C\n");

    return 0;
}

/*
Output:
Name    : Asha Patil
Course  : Problem Solving Using C
Semester: 1
Line A
Line B
Line C
*/
