#include <stdio.h>

struct student {
    int roll;
    char name[20];
    float marks;
};

int main() {
    struct student s[5];
    int i;

    for (i=0; i<5;i++)
        {
            printf("Enter roll, name, marks:\n");
            scanf("%d%s%f", &s[i].roll,s[i].name, &s[i].marks);
        }

    printf("Student details:\n");

    for(i=0;i<5;i++)
        {
            printf("\nRoll: %d", s[i].roll);
            printf("\nName: %s", s[i].name);
            printf("\nMarks: %.2f", s[i].marks);
        }
    return 0;
}