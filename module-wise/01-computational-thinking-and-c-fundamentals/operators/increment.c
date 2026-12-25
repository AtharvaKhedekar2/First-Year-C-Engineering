#include <stdio.h>



int main(void){


int token = 51, trips = 9;

printf("Your token: %d\n", ++token);        /* 51: print first, then add */
printf("Next token: %d\n", token);          /* 52: it was added above    */
printf("Trips done: %d\n", ++trips);        /* 10: add first, then print */

return 0;

}