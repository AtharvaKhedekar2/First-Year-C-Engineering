// typedef and enum

#include <stdio.h>

typedef struct                          // Point is now a type name
{
    int x, y;
} Point;

enum day { MON = 1, TUE, WED };         // TUE = 2, WED = 3

int main(void)
{
    Point p = {3, 4};
    enum day today = WED;

    printf("Point = (%d, %d)\n", p.x, p.y);
    printf("Day number = %d\n", today);

    return 0;
}

/*
Output:
Point = (3, 4)
Day number = 3
*/
