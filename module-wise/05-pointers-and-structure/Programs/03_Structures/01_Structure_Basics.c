// Structure Definition, Initialization and Member Access

#include <stdio.h>
#include <string.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main(void)
{
    struct student s1 = {1, "Asha", 88.5f};    // initialization
    struct student s2;

    s2.roll = 2;                        // dot operator
    strcpy(s2.name, "Ravi");
    s2.marks = 76.0f;

    printf("%d %s %.1f\n", s1.roll, s1.name, s1.marks);
    printf("%d %s %.1f\n", s2.roll, s2.name, s2.marks);

    return 0;
}

/*
Output:
1 Asha 88.5
2 Ravi 76.0
*/
