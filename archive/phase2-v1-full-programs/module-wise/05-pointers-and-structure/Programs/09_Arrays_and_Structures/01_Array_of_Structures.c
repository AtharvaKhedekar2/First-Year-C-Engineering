/*
 * Program : Array of Structures (5 Students)
 * Concept : s[i].member - one structure per array element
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
    struct student s[5];

    for (int i = 0; i < 5; i++)
    {
        printf("Enter roll, name, marks: ");
        if (scanf("%d %19s %f", &s[i].roll, s[i].name, &s[i].marks) != 3)
        {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("\nStudent details:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("Roll: %-3d Name: %-8s Marks: %.2f\n",
               s[i].roll, s[i].name, s[i].marks);
    }

    return 0;
}

/*
Sample Input:
1 Asha 88
2 Ravi 72.5
3 Neha 91
4 Karan 64
5 Divya 79.5

Sample Output:
Enter roll, name, marks: Enter roll, name, marks: Enter roll, name, marks: Enter roll, name, marks: Enter roll, name, marks:
Student details:
Roll: 1   Name: Asha     Marks: 88.00
Roll: 2   Name: Ravi     Marks: 72.50
Roll: 3   Name: Neha     Marks: 91.00
Roll: 4   Name: Karan    Marks: 64.00
Roll: 5   Name: Divya    Marks: 79.50
*/
