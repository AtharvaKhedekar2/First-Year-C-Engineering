// Binary File: fwrite and fread structures

#include <stdio.h>

struct student
{
    int roll;
    char name[20];
    float marks;
};

int main(void)
{
    struct student out[2] = {{1, "Asha", 82.5f}, {2, "Ravi", 91.0f}};
    struct student in;
    FILE *fp;

    fp = fopen("students.dat", "wb");
    if (fp == NULL)
        return 1;
    fwrite(out, sizeof(struct student), 2, fp);     // whole array at once
    fclose(fp);

    fp = fopen("students.dat", "rb");
    if (fp == NULL)
        return 1;
    while (fread(&in, sizeof(struct student), 1, fp) == 1)
        printf("%d %s %.1f\n", in.roll, in.name, in.marks);
    fclose(fp);

    return 0;
}

/*
Output:
1 Asha 82.5
2 Ravi 91.0
*/
