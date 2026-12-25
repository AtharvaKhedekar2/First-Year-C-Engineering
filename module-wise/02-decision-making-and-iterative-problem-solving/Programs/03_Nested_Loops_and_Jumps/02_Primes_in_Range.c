// Prime Numbers in a Range (nested loops)

#include <stdio.h>

int main(void)
{
    int low, high, n, i, prime;

    if (scanf("%d %d", &low, &high) != 2)
        return 1;

    for (n = low; n <= high; n++)
    {
        prime = (n >= 2);
        for (i = 2; i <= n / i; i++)
        {
            if (n % i == 0)
            {
                prime = 0;
                break;
            }
        }
        if (prime)
            printf("%d ", n);
    }
    printf("\n");

    return 0;
}

/*
Input: 10 30
Output: 11 13 17 19 23 29
*/
