// Sentinel-Controlled Loop: add numbers until 0 is entered

#include <stdio.h>

int main(void)
{
    int n, sum = 0;

    while (scanf("%d", &n) == 1 && n != 0)      // 0 is the sentinel
        sum += n;

    printf("Sum = %d\n", sum);

    return 0;
}

/*
Input: 5 10 15 0
Output: Sum = 30
*/
