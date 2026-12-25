// Array of Structures: student records

#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main(void)
{
    struct student s[3];
    int i, top = 0;

    for (i = 0; i < 3; i++)
    {
        if (scanf("%d %19s %f", &s[i].roll, s[i].name, &s[i].marks) != 3)
            return 1;
        if (s[i].marks > s[top].marks)
            top = i;
    }

    for (i = 0; i < 3; i++)
        printf("%d %-6s %.1f\n", s[i].roll, s[i].name, s[i].marks);
    printf("Topper: %s\n", s[top].name);

    return 0;
}

/*
Input:
1 Asha 82
2 Ravi 91
3 Neha 77
Output:
1 Asha   82.0
2 Ravi   91.0
3 Neha   77.0
Topper: Ravi
*/
