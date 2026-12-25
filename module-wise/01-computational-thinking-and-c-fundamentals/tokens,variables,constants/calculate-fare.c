#include<stdio.h>
#define BASE_FARE 50

int main(void) {
    int km = 7;
    int rate = 12;
    int fare;
    
 

    fare  = BASE_FARE + km * rate;
    printf("Ride fare = %d\n", fare);

    return 0;

}