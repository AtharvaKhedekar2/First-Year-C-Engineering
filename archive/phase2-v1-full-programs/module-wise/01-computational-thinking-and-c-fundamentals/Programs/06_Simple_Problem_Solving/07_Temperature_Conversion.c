/*
 * Program : Temperature Conversion
 * Concept : Real arithmetic (avoid 9 / 5, which is integer division = 1)
 * Level   : Basic
 * Formula : F = C * 9 / 5 + 32
 */

#include <stdio.h>

int main(void)
{
    float celsius, fahrenheit;

    printf("Enter temperature in Celsius: ");

    if (scanf("%f", &celsius) != 1)
    {
        printf("Invalid input.\n");
        return 1;
    }

    fahrenheit = celsius * 9.0f / 5.0f + 32;

    printf("%.1f C = %.1f F\n", celsius, fahrenheit);

    return 0;
}

/*
Sample Input:
37

Sample Output:
Enter temperature in Celsius: 37.0 C = 98.6 F
*/
