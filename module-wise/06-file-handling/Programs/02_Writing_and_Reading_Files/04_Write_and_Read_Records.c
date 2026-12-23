/*
 * Program : Write and Read Student Records (Lab Experiment 20)
 * Concept : open -> check -> write -> close -> open -> read -> close
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    FILE *fp;
    int roll, n;
    char name[20];
    float marks;

    printf("How many students (1-10)? ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 10)
    {
        printf("Invalid count.\n");
        return 1;
    }

    fp = fopen("students.txt", "w");                // 1. open to write
    if (fp == NULL)
    {
        return 1;
    }
    for (int i = 1; i <= n; i++)
    {
        printf("Roll, name, marks of student %d: ", i);
        if (scanf("%d %19s %f", &roll, name, &marks) != 3)
        {
            fclose(fp);
            return 1;
        }
        fprintf(fp, "%d %s %.1f\n", roll, name, marks);  // 2. write
    }
    fclose(fp);                                     // 3. close

    fp = fopen("students.txt", "r");                // 4. open to read
    if (fp == NULL)
    {
        return 1;
    }
    printf("\nRecords in students.txt:\n");
    while (fscanf(fp, "%d %19s %f", &roll, name, &marks) == 3)
    {
        printf("%d  %-8s %.1f\n", roll, name, marks);   // 5. read and show
    }
    fclose(fp);                                     // 6. close

    return 0;
}

/*
Sample Input:
2
1 Asha 88.5
2 Ravi 72

Sample Output:
How many students (1-10)? Roll, name, marks of student 1: Roll, name, marks of student 2:
Records in students.txt:
1  Asha     88.5
2  Ravi     72.0
*/
