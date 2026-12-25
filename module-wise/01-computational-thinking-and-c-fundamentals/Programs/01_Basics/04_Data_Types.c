// Data Types, Type Modifiers and the sizeof Operator

#include <stdio.h>
#include <limits.h>

int main(void)
{
    int roll = 21;
    float percent = 87.5f;
    double pi = 3.14159265;
    char grade = 'A';

    printf("int    : %d (%d bytes)\n", roll, (int) sizeof(int));
    printf("float  : %.1f (%d bytes)\n", percent, (int) sizeof(float));
    printf("double : %.8f (%d bytes)\n", pi, (int) sizeof(double));
    printf("char   : %c (%d byte, code %d)\n",
           grade, (int) sizeof(char), grade);
    printf("short  : %d bytes\n", (int) sizeof(short));       // type modifiers
    printf("long   : %d bytes\n", (int) sizeof(long));
    printf("int range: %d to %d\n", INT_MIN, INT_MAX);
    printf("unsigned int max: %u\n", UINT_MAX);

    return 0;
}

/*
Output (sizes vary by compiler):
int    : 21 (4 bytes)
float  : 87.5 (4 bytes)
double : 3.14159265 (8 bytes)
char   : A (1 byte, code 65)
short  : 2 bytes
long   : 4 bytes
int range: -2147483648 to 2147483647
unsigned int max: 4294967295
*/
