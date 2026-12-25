/*
 * Program : Binary File with fwrite() and fread()
 * Concept : Store structures exactly as they are in memory
 * Level   : Application
 * Note    : getw()/putw() from the textbook are not standard C; fwrite()
 *           and fread() are the portable way to store numbers in binary.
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
    struct student out[3] = {{1, "Asha", 88.5f},
                             {2, "Ravi", 72.0f},
                             {3, "Neha", 91.0f}};
    struct student in[3];
    FILE *fp;
    size_t count;

    fp = fopen("students.dat", "wb");       // "b" = binary
    if (fp == NULL)
    {
        return 1;
    }
    count = fwrite(out, sizeof(struct student), 3, fp);  // 3 records
    fclose(fp);
    printf("Records written: %d\n", (int) count);

    fp = fopen("students.dat", "rb");
    if (fp == NULL)
    {
        return 1;
    }
    count = fread(in, sizeof(struct student), 3, fp);    // records read
    fclose(fp);

    for (size_t i = 0; i < count; i++)
    {
        printf("%d %-5s %.1f\n", in[i].roll, in[i].name, in[i].marks);
    }

    return 0;
}

/*
Output:
Records written: 3
1 Asha  88.5
2 Ravi  72.0
3 Neha  91.0
*/
