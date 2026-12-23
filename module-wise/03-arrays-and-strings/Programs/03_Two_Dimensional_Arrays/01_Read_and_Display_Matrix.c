/*
 * Program : Read and Display a 2-D Array
 * Concept : Rows x columns, accessed with two indexes [i][j]
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int marks[2][3];    // 2 students, 3 subjects

    printf("Enter marks for 2 students in 3 subjects:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            if (scanf("%d", &marks[i][j]) != 1)
            {
                printf("Invalid input.\n");
                return 1;
            }
        }
    }

    printf("Marks of students:\n");

    for (int i = 0; i < 2; i++)
    {
        for (int j = 0; j < 3; j++)
        {
            printf("%4d", marks[i][j]);
        }
        printf("\n");       // new line after each row
    }

    return 0;
}

/*
Sample Input:
70 82 65
91 58 77

Sample Output:
Enter marks for 2 students in 3 subjects:
Marks of students:
  70  82  65
  91  58  77
*/
