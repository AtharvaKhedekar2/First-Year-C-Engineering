/*
 * Program : Declaring and Initializing an Array
 * Concept : One name for many values of the same type
 * Level   : Basic
 */

#include <stdio.h>

int main(void)
{
    int marks[5] = {10, 20, 30, 40, 50};    // size 5, indexes 0 to 4
    int partial[5] = {1, 2};                // missing values become 0
    int auto_size[] = {7, 8, 9};            // size taken from the list (3)

    printf("marks[0] = %d, marks[4] = %d\n", marks[0], marks[4]);
    printf("partial  = %d %d %d %d %d\n",
           partial[0], partial[1], partial[2], partial[3], partial[4]);
    printf("auto_size has %d elements\n",
           (int) (sizeof(auto_size) / sizeof(auto_size[0])));

    return 0;
}

/*
Output:
marks[0] = 10, marks[4] = 50
partial  = 1 2 0 0 0
auto_size has 3 elements
*/
