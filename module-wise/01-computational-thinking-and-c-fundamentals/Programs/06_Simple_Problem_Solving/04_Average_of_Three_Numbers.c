/*
 * Program : Average of Three Numbers
 * Concept : From algorithm to C program
 * Level   : Basic
 *
 * Algorithm:
 *   1. Start
 *   2. Read a, b, c
 *   3. sum = a + b + c
 *   4. average = sum / 3
 *   5. Print average
 *   6. Stop
 */

#include <stdio.h>

int main(void)
{
    float a, b, c, sum, average;

    printf("Enter three numbers: ");                    // Step 2

    if (scanf("%f %f %f", &a, &b, &c) != 3)
    {
        printf("Invalid input.\n");
        return 1;
    }

    sum = a + b + c;                                    // Step 3
    average = sum / 3;                                  // Step 4

    printf("Average = %.2f\n", average);                // Step 5

    return 0;
}

/*
Sample Input:
10 20 25

Sample Output:
Enter three numbers: Average = 18.33
*/
