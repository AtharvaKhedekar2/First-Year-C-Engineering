// Array of Strings: sort names alphabetically

#include <stdio.h>
#include <string.h>

int main(void)
{
    char names[4][20] = {"Ravi", "Asha", "Neha", "Karan"};
    char temp[20];
    int i, j;

    for (i = 0; i < 3; i++)
    {
        for (j = i + 1; j < 4; j++)
        {
            if (strcmp(names[i], names[j]) > 0)
            {
                strcpy(temp, names[i]);
                strcpy(names[i], names[j]);
                strcpy(names[j], temp);
            }
        }
    }

    for (i = 0; i < 4; i++)
        printf("%s\n", names[i]);

    return 0;
}

/*
Output:
Asha
Karan
Neha
Ravi
*/
