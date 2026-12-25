// Formatted Input and Output

#include <stdio.h>

int main(void)
{
    int age;
    float height;
    char grade;

    if (scanf("%d %f %c", &age, &height, &grade) != 3)
        return 1;

    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);
    printf("Grade: %c\n", grade);
    printf("[%5d] [%-5d] [%05d]\n", age, age, age);     // width, left, zeros

    return 0;
}

/*
Input: 18 5.7 A
Output:
Age: 18
Height: 5.70
Grade: A
[   18] [18   ] [00018]
*/
