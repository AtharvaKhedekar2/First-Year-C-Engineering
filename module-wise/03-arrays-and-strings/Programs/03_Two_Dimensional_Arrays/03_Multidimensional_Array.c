/*
 * Program : Multidimensional (3-D) Array
 * Concept : Declaration and initialization of a 3-D array
 * Level   : Basic
 * Example : sales[2][2][3] = 2 shops x 2 months x 3 products
 */

#include <stdio.h>

int main(void)
{
    int sales[2][2][3] = {
        {{5, 8, 2}, {6, 7, 3}},     // shop 0: month 0, month 1
        {{4, 9, 1}, {3, 5, 6}}      // shop 1: month 0, month 1
    };

    for (int s = 0; s < 2; s++)
    {
        printf("Shop %d:\n", s);
        for (int m = 0; m < 2; m++)
        {
            printf("  Month %d:", m);
            for (int p = 0; p < 3; p++)
            {
                printf(" %d", sales[s][m][p]);
            }
            printf("\n");
        }
    }

    return 0;
}

/*
Output:
Shop 0:
  Month 0: 5 8 2
  Month 1: 6 7 3
Shop 1:
  Month 0: 4 9 1
  Month 1: 3 5 6
*/
