// Union vs Structure: union members share one memory location

#include <stdio.h>

struct s_data
{
    int i;
    float f;
    char c;
};

union u_data
{
    int i;
    float f;
    char c;
};

int main(void)
{
    union u_data u;

    printf("Structure size = %d\n", (int) sizeof(struct s_data));
    printf("Union size = %d\n", (int) sizeof(union u_data));   // largest member

    u.i = 65;
    printf("u.i = %d\n", u.i);
    u.f = 2.5f;                         // overwrites u.i
    printf("u.f = %.1f\n", u.f);

    return 0;
}

/*
Output (sizes vary by compiler):
Structure size = 12
Union size = 4
u.i = 65
u.f = 2.5
*/
