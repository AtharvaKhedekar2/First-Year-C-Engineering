/*
 * Program : Formatted Input with scanf()
 * Concept : Reading int, float and char; & operator; checking scanf's result
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int age;
    float height;
    char grade;

    printf("Enter age, height and grade: ");

    // scanf returns how many values it read successfully.
    // The space before %c skips the blank left after the number.
    if (scanf("%d %f %c", &age, &height, &grade) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    printf("Age    = %d\n", age);
    printf("Height = %.2f\n", height);
    printf("Grade  = %c\n", grade);

    return 0;
}

/*
Sample Input:
18 5.7 A

Sample Output:
Enter age, height and grade: Age    = 18
Height = 5.70
Grade  = A

Sample Input:
eighteen

Sample Output:
Enter age, height and grade: Invalid input.
*/
