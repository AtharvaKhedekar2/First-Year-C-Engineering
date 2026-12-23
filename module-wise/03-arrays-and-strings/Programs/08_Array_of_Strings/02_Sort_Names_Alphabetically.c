/*
 * Program : Sort Names Alphabetically
 * Concept : Bubble sort on strings with strcmp() and strcpy()
 * Level   : Logic
 */

#include <stdio.h>
#include <string.h>

int main(void)
{
    char names[5][20] = {"Ravi", "Asha", "Neha", "Karan", "Divya"};
    char temp[20];

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4 - i; j++)
        {
            if (strcmp(names[j], names[j + 1]) > 0)     // wrong order
            {
                strcpy(temp, names[j]);                 // swap the rows
                strcpy(names[j], names[j + 1]);
                strcpy(names[j + 1], temp);
            }
        }
    }

    printf("Sorted names:\n");
    for (int i = 0; i < 5; i++)
    {
        printf("%s\n", names[i]);
    }

    return 0;
}

/*
Output:
Sorted names:
Asha
Divya
Karan
Neha
Ravi
*/
