/*
 * Program : Pointer Increment and Scale Factor
 * Concept : p + 1 moves forward by sizeof(*p) bytes, i.e. one element
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int a[3] = {10, 20, 30};
    double d[2] = {1.5, 2.5};
    int *ip = a;
    double *dp = d;

    printf("*ip = %d, *(ip + 1) = %d, *(ip + 2) = %d\n",
           *ip, *(ip + 1), *(ip + 2));

    // Byte distance between p and p + 1 (cast to char * to count bytes)
    printf("int pointer + 1 moves    %d bytes\n",
           (int) ((char *) (ip + 1) - (char *) ip));
    printf("double pointer + 1 moves %d bytes\n",
           (int) ((char *) (dp + 1) - (char *) dp));

    ip++;               // now points to a[1]
    printf("After ip++, *ip = %d\n", *ip);

    return 0;
}

/*
Output (byte counts may vary by compiler; GCC 6.3 MinGW shown):
*ip = 10, *(ip + 1) = 20, *(ip + 2) = 30
int pointer + 1 moves    4 bytes
double pointer + 1 moves 8 bytes
After ip++, *ip = 20
*/
