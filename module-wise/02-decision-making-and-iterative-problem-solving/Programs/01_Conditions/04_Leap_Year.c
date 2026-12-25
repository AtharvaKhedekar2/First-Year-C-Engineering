// Leap Year

#include <stdio.h>

int main(void)
{
    int year;

    if (scanf("%d", &year) != 1)
        return 1;

    // divisible by 4 but not by 100, or divisible by 400
    if ((year % 4 == 0 && year % 100 != 0) || year % 400 == 0)
        printf("Leap year\n");
    else
        printf("Not a leap year\n");

    return 0;
}

/*
Input: 2024
Output: Leap year
*/
