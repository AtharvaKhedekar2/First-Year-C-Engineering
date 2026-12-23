/*
 * Program : Read and Display an Array
 * Concept : A for loop visits every index from 0 to size - 1
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int marks[5];

    printf("Enter the marks of 5 subjects: ");

    for (int i = 0; i < 5; i++)
    {
        if (scanf("%d", &marks[i]) != 1)
        {
            printf("Invalid input.\n");
            return 1;
        }
    }

    printf("The marks entered are: ");

    for (int i = 0; i < 5; i++)
    {
        printf("%d ", marks[i]);
    }
    printf("\n");

    return 0;
}

/*
Sample Input:
67 82 74 90 58

Sample Output:
Enter the marks of 5 subjects: The marks entered are: 67 82 74 90 58
*/
