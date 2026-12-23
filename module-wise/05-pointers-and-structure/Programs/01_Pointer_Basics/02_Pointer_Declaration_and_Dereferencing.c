#include <stdio.h>

int main() {
    int a = 10;
    int *p = &a;

    printf("Value stored at a = %d\n", a);
    printf("Addres of a = %p\n", &a);
    printf("Value stored at p = %p\n", p);
    printf("Value at address = %d\n", *p);

    return 0;
}