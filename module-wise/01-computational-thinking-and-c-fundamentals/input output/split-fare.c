#include<stdio.h>

int main (void) 
{
    int friends;
    float fare;

    printf("Enter fare and number of friends \n");
    if (scanf("%f %d", &fare, &friends ) != 2){
        printf("Invalid input\n");
        return 1;
    }

    printf("Friends: %d\n", friends);
    printf("Fare: %.2f\n", fare );

    printf("Each pays: %.2f\n", fare / friends);

/*
Input: 450 4
Output:
Friends: 4
Fare: 450.00
Each pays: 112.50
*/

    return 0;

}