/*
 * Program : The const Qualifier
 * Concept : A variable whose value cannot be changed
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    const float GST_RATE = 18.0f;   // must be initialized here
    float price = 500.0f;

    // GST_RATE = 12.0f;   <- compile error: assignment of read-only variable

    printf("Price      = %.2f\n", price);
    printf("GST (18%%)  = %.2f\n", price * GST_RATE / 100);
    printf("Total      = %.2f\n", price + price * GST_RATE / 100);

    return 0;
}

/*
Output:
Price      = 500.00
GST (18%)  = 90.00
Total      = 590.00
*/
