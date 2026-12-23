/*
 * Program : Class Marks Processing
 * Concept : Functions + arrays + strings for simple data processing
 * Level   : Application
 */

#include <stdio.h>

#define N 5

float average(const int marks[], int n);
int count_above(const int marks[], int n, float limit);

int main(void)
{
    char names[N][10] = {"Asha", "Ravi", "Neha", "Karan", "Divya"};
    int marks[N] = {72, 58, 91, 66, 84};
    float avg = average(marks, N);

    printf("Class average = %.2f\n", avg);
    printf("Above average = %d students:", count_above(marks, N, avg));

    for (int i = 0; i < N; i++)
    {
        if (marks[i] > avg)
        {
            printf(" %s", names[i]);
        }
    }
    printf("\n");

    return 0;
}

float average(const int marks[], int n)
{
    int sum = 0;
    for (int i = 0; i < n; i++)
    {
        sum += marks[i];
    }
    return (float) sum / n;
}

int count_above(const int marks[], int n, float limit)
{
    int count = 0;
    for (int i = 0; i < n; i++)
    {
        if (marks[i] > limit)
        {
            count++;
        }
    }
    return count;
}

/*
Output:
Class average = 74.20
Above average = 2 students: Neha Divya
*/
