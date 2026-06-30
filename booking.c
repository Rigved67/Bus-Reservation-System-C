#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <string.h>

#include "booking.h"
#include "routes.h"
#include "file.h"

void bookSeat() {

    int routeChoice;

    int row, col;

    showRoutes();

    printf("\nSelect Route Number: ");
    scanf("%d", &routeChoice);

    routeChoice--;

    if(routeChoice < 0 || routeChoice >= 3) {

        printf("\nInvalid Route!\n");
        return;
    }

    printf("\nEnter Row (1-4): ");
    scanf("%d", &row);

    printf("Enter Column (1-2): ");
    scanf("%d", &col);

    row--;
    col--;

    if(row < 0 || row >= 4 || col < 0 || col >= 2) {

        printf("\nInvalid Seat Position!\n");
        return;
    }

    if(seats[routeChoice][row][col] == 1) {

        printf("\nSeat Already Booked!\n");

    } else {

        struct Passenger p;

        printf("\nEnter Passenger Name: ");
        scanf(" %[^\n]", p.name);

        printf("Enter Age: ");
        scanf("%d", &p.age);

        printf("Enter Gender (M/F): ");
        scanf(" %c", &p.gender);

        srand(time(0));

        p.pnr = rand() % 900000 + 100000;

        seats[routeChoice][row][col] = 1;
        
           totalRevenue += 500;

printf("\nDEBUG Revenue = %d\n", totalRevenue);fggrgb

        printf("\n====================================\n");
        printf("        TICKET CONFIRMED\n");
        printf("====================================\n");

        printf("Passenger Name : %s\n", p.name);

        printf("Age            : %d\n", p.age);

        printf("Gender         : %c\n", p.gender);

        printf("PNR Number     : %d\n", p.pnr);

        printf("Route          : %s\n", routes[routeChoice]);

        printf("Seat Position  : Row %d Seat %d\n",
               row + 1,
               col + 1);

        printf("====================================\n");
        saveBooking(
    p.name,
    p.age,
    p.gender,
    p.pnr,
    routes[routeChoice],
    row,
    col
);
    }

    printf("\nUPDATED SEAT MAP:\n");

    showRoutes();
}
void cancelSeat() {

    int routeChoice;

    int row, col;

    showRoutes();

    printf("\nSelect Route Number: ");
    scanf("%d", &routeChoice);

    routeChoice--;

    if(routeChoice < 0 || routeChoice >= 3) {

        printf("\nInvalid Route!\n");
        return;
    }

    printf("\nEnter Row (1-4): ");
    scanf("%d", &row);

    printf("Enter Column (1-2): ");
    scanf("%d", &col);

    row--;
    col--;

    if(row < 0 || row >= 4 || col < 0 || col >= 2) {

        printf("\nInvalid Seat Position!\n");
        return;
    }

    if(seats[routeChoice][row][col] == 0) {

        printf("\nSeat Already Empty!\n");

    } else {

        seats[routeChoice][row][col] = 0;

        printf("\n====================================\n");
        printf("     BOOKING CANCELLED SUCCESSFULLY\n");
        printf("====================================\n");

        printf("Route         : %s\n",
               routes[routeChoice]);

        printf("Seat Released : Row %d Seat %d\n",
               row + 1,
               col + 1);

        printf("====================================\n");
    }

    printf("\nUPDATED SEAT MAP:\n");

    showRoutes();
}
void recommendSeat() {

    int routeChoice;
    int preference;

    int row;
    int col;

    showRoutes();

    printf("\nSelect Route Number: ");
    scanf("%d", &routeChoice);

    routeChoice--;

    if(routeChoice < 0 || routeChoice >= totalRoutes) {

        printf("\nInvalid Route!\n");
        return;
    }

    printf("\nChoose Preference\n");
    printf("1. Window Seat\n");
    printf("2. First Available Seat\n");

    printf("\nEnter Choice: ");
    scanf("%d", &preference);

    if(preference == 1) {

        for(row = 0; row < 4; row++) {

            if(seats[routeChoice][row][0] == 0) {

                printf("\n====================================\n");
                printf("SMART SEAT RECOMMENDATION\n");
                printf("====================================\n");

                printf("Route : %s\n",
                       routes[routeChoice]);

                printf("Row   : %d\n",
                       row + 1);

                printf("Seat  : 1\n");

                printf("\nReason : Best Available Window Seat\n");

                printf("====================================\n");

                return;
            }
        }

        printf("\nNo Window Seats Available!\n");
    }

    else if(preference == 2) {

        for(row = 0; row < 4; row++) {

            for(col = 0; col < 2; col++) {

                if(seats[routeChoice][row][col] == 0) {

                    printf("\n====================================\n");
                    printf("SMART SEAT RECOMMENDATION\n");
                    printf("====================================\n");

                    printf("Route : %s\n",
                           routes[routeChoice]);

                    printf("Row   : %d\n",
                           row + 1);

                    printf("Seat  : %d\n",
                           col + 1);

                    printf("\nReason : First Available Seat\n");

                    printf("====================================\n");

                    return;
                }
            }
        }

        printf("\nNo Seats Available!\n");
    }

    else {

        printf("\nInvalid Choice!\n");
    }
}