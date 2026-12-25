// Storage Classes: auto, static, register, extern

#include <stdio.h>

void counter(void)
{
    auto int a = 0;                     // auto: created again on each call
    static int s = 0;                   // static: keeps its value

    a++;
    s++;
    printf("auto = %d, static = %d\n", a, s);
}

int main(void)
{
    extern int total;                   // extern: defined below
    register int i;                     // register: hint for fast access

    for (i = 0; i < 3; i++)
        counter();

    printf("total = %d\n", total);

    return 0;
}

int total = 50;

/*
Output:
auto = 1, static = 1
auto = 1, static = 2
auto = 1, static = 3
total = 50
*/
