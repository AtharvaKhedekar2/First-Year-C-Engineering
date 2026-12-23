/*
 * Program : Passing an Array to a Function
 * Concept : The array's address is passed, so the function can change it
 * Level   : Application
 * Note    : The size is not passed with the array; send it separately.
 */

#include <stdio.h>

int find_max(int a[], int n);
void double_all(int a[], int n);

int main(void)
{
    int marks[5] = {45, 78, 62, 91, 56};

    printf("Maximum = %d\n", find_max(marks, 5));   // pass name only

    double_all(marks, 5);       // changes the original array
    printf("After double_all: ");
    for (int i = 0; i < 5; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");

    return 0;
}

int find_max(int a[], int n)
{
    int max = a[0];
    for (int i = 1; i < n; i++)
    {
        if (a[i] > max)
        {
            max = a[i];
        }
    }
    return max;
}

void double_all(int a[], int n)
{
    for (int i = 0; i < n; i++)
    {
        a[i] = a[i] * 2;
    }
}

/*
Output:
Maximum = 91
After double_all: 90 156 124 182 112
*/
