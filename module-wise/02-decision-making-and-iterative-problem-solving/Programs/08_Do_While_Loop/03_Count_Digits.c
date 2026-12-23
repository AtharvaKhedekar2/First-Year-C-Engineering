/*
 * Program : Count Digits of a Number
 * Concept : do-while: the body must run at least once (0 has 1 digit)
 * Level   : Application
 */

#include <stdio.h>

int main(void)
{
    int number, count = 0;

    printf("Enter a non-negative number: ");

    if (scanf("%d", &number) != 1 || number < 0)
    {
        printf("Invalid input.\n");
        return 1;
    }

    do
    {
        count++;
        number = number / 10;   // remove the last digit
    } while (number > 0);       // a while loop would give 0 digits for 0

    printf("Digits = %d\n", count);

    return 0;
}

/*
Sample Input:
40721

Sample Output:
Enter a non-negative number: Digits = 5

Sample Input:
0

Sample Output:
Enter a non-negative number: Digits = 1
*/
