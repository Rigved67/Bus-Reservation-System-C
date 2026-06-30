#include <stdio.h>

#include "routes.h"
#include "booking.h"
#include "file.h"
#include "admin.h"

int main() {

    int choice;

    while (1) {

        printf("\n====================================\n");
        printf("     BUS RESERVATION SYSTEM\n");
        printf("====================================\n");

 printf("1. View Routes\n");
printf("2. Book Ticket\n");
printf("3. Cancel Ticket\n");
printf("4. Smart Seat Recommendation\n");
printf("5. View Booking History\n");
printf("6. Admin Login\n");
printf("7. Exit\n"); 

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice) {

            case 1:
                showRoutes();
                break;

            case 2:
                bookSeat();
                break;

            
            case 3:
             cancelSeat();
              break;
            
          case 4:
    recommendSeat();
    break;

case 5:
    viewBookings();
    break;

case 6:
    adminLogin();
    break;

case 7:
    printf("\nThank You For Using The System!\n");
    return 0;
            default:
                printf("\nInvalid Choice! Try Again.\n");
        }
    }

    return 0;
}