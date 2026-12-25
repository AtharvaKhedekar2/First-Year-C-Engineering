// Palindrome Number

#include <stdio.h>

int main(void)
{
    int n, temp, rev = 0;

    if (scanf("%d", &n) != 1 || n < 0 || n > 99999999)
        return 1;

    temp = n;
    while (temp > 0)
    {
        rev = rev * 10 + temp % 10;
        temp = temp / 10;
    }

    if (rev == n)
        printf("Palindrome\n");
    else
        printf("Not a palindrome\n");

    return 0;
}

/*
Input: 12321
Output: Palindrome
*/
