// Grade Using an else-if Ladder

#include <stdio.h>

int main(void)
{
    int marks;

    if (scanf("%d", &marks) != 1 || marks < 0 || marks > 100)
    {
        printf("Invalid marks\n");
        return 1;
    }

    if (marks >= 75)
        printf("Grade: Distinction\n");
    else if (marks >= 60)
        printf("Grade: First class\n");
    else if (marks >= 40)
        printf("Grade: Pass\n");
    else
        printf("Grade: Fail\n");

    return 0;
}

/*
Input: 68
Output: Grade: First class
*/
