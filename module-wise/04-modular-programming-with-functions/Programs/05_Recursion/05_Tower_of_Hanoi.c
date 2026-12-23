/*
 * Program : Tower of Hanoi
 * Concept : Solving a big problem through two smaller copies of itself
 * Level   : Logic
 * Logic   : Move n-1 disks A -> B, move the largest disk A -> C,
 *           then move n-1 disks B -> C. Total moves = 2^n - 1.
 */

#include <stdio.h>

void hanoi(int n, char from, char to, char via);

int main(void)
{
    int n;

    printf("Number of disks (1-6): ");
    if (scanf("%d", &n) != 1 || n < 1 || n > 6)
    {
        printf("Enter 1 to 6.\n");
        return 1;
    }

    hanoi(n, 'A', 'C', 'B');

    return 0;
}

void hanoi(int n, char from, char to, char via)
{
    if (n == 0)
    {
        return;                         // nothing to move
    }
    hanoi(n - 1, from, via, to);        // clear the top n-1 disks
    printf("Move disk %d from %c to %c\n", n, from, to);
    hanoi(n - 1, via, to, from);        // put them back on top
}

/*
Sample Input:
3

Sample Output:
Number of disks (1-6): Move disk 1 from A to C
Move disk 2 from A to B
Move disk 1 from C to B
Move disk 3 from A to C
Move disk 1 from B to A
Move disk 2 from B to C
Move disk 1 from A to C
*/
