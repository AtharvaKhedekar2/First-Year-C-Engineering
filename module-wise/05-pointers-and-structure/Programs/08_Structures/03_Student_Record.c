/*
 * Program : Student Record
 * Concept : Reading structure members with scanf
 * Level   : Application
 */

#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main(void)
{
    struct student s;

    printf("Enter roll, name and marks: ");
    if (scanf("%d %19s %f", &s.roll, s.name, &s.marks) != 3)   // no & for name
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("\n--- Student Record ---\n");
    printf("Roll   : %d\n", s.roll);
    printf("Name   : %s\n", s.name);
    printf("Marks  : %.2f\n", s.marks);
    printf("Result : %s\n", s.marks >= 40 ? "Pass" : "Fail");

    return 0;
}

/*
Sample Input:
7 Ravi 64.5

Sample Output:
Enter roll, name and marks:
--- Student Record ---
Roll   : 7
Name   : Ravi
Marks  : 64.50
Result : Pass
*/
