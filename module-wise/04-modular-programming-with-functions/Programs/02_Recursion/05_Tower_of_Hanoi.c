// Tower of Hanoi

#include <stdio.h>

void hanoi(int n, char from, char to, char via)
{
    if (n == 0)
        return;
    hanoi(n - 1, from, via, to);        // move n-1 disks out of the way
    printf("Move disk %d: %c -> %c\n", n, from, to);
    hanoi(n - 1, via, to, from);        // put them back on top
}

int main(void)
{
    hanoi(3, 'A', 'C', 'B');

    return 0;
}

/*
Output:
Move disk 1: A -> C
Move disk 2: A -> B
Move disk 1: C -> B
Move disk 3: A -> C
Move disk 1: B -> A
Move disk 2: B -> C
Move disk 1: A -> C
*/
