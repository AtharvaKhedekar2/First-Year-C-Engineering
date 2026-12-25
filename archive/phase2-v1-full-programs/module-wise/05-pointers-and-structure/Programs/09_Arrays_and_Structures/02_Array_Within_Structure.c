/*
 * Program : Array Within a Structure
 * Concept : A member can be an array: s.marks[i]
 * Level   : Application
 */

#include <stdio.h>

struct student
{
    char name[20];
    int marks[3];       // marks in 3 subjects
};

int main(void)
{
    struct student s = {"Asha", {78, 85, 92}};
    int total = 0;

    for (int i = 0; i < 3; i++)
    {
        total += s.marks[i];
    }

    printf("%s: total = %d, average = %.2f\n", s.name, total, total / 3.0);

    return 0;
}

/*
Output:
Asha: total = 255, average = 85.00
*/
