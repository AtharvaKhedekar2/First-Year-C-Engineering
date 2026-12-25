#include <stdio.h>
#define BOOKING_FEE 30
#define GST_RATE 18
#define BASE_FARE 50
#define PER_KM 12
#define PER_MIN 2

int main(void)
{
    int tickets;
    float price;
    float subtotal;
    float gst;
    float movie_total;
    float kms;
    int minutes;
    float ride_fare;
    float grand_total;

    printf("Enter number of tickets and ticket price: \n");
    if (scanf("%d %f", &tickets, &price) != 2)
    {
        printf("Invalid input\n");
        return 1;
    }

    subtotal = tickets * price + BOOKING_FEE;
    gst = subtotal * GST_RATE / 100;
    movie_total = subtotal + gst;

    printf("Subtotal: %.2f\n", subtotal);
    printf("GST: %.2f\n", gst);
    printf("Total: %.2f\n", movie_total);

    printf("Enter the number of kms and number of minutes: \n");
    if (scanf("%f %d", &kms, &minutes) != 2)
    {
        printf("Invalid input\n");
        return 1;
    }

    ride_fare = BASE_FARE + kms * PER_KM + minutes * PER_MIN;
    grand_total = movie_total + ride_fare;

    printf("Ride fare: %.2f\n", ride_fare);
    printf("Grand total: %.2f\n", grand_total);

    return 0;



/*

Enter number of tickets and ticket price: 
2
200
Subtotal: 430.00
GST: 77.40
Total: 507.40
Enter the number of kms and number of minutes: 
7
20
Ride fare: 174.00
Grand total: 681.40
    
    
*/


}