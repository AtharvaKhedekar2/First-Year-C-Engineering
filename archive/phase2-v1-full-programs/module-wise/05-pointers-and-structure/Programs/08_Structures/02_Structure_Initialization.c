/*
 * Program : Initializing and Copying Structures
 * Concept : Brace initialization; = copies all members; == is not allowed
 * Level   : Basic
 */

#include <stdio.h>

struct point
{
    int x;
    int y;
};

int main(void)
{
    struct point p1 = {3, 4};       // values in member order
    struct point p2;

    p2 = p1;                        // copies every member
    p2.x = 10;                      // p1 is not affected

    printf("p1 = (%d, %d)\n", p1.x, p1.y);
    printf("p2 = (%d, %d)\n", p2.x, p2.y);

    // if (p1 == p2) is a compile error: compare member by member
    if (p1.x == p2.x && p1.y == p2.y)
    {
        printf("Same point\n");
    }
    else
    {
        printf("Different points\n");
    }

    return 0;
}

/*
Output:
p1 = (3, 4)
p2 = (10, 4)
Different points
*/
