#include <stdio.h>
#include <string.h>

#include "admin.h"
#include "routes.h"

void adminPanel() {

    int route;
    int row;
    int col;

    int bookedSeats = 0;
    int availableSeats = 0;
    int totalSeats = 0;

    printf("\n====================================\n");
    printf("          ADMIN DASHBOARD\n");
    printf("====================================\n");

    for(route = 0; route < totalRoutes; route++) {

        for(row = 0; row < 4; row++) {

            for(col = 0; col < 2; col++) {

                totalSeats++;

                if(seats[route][row][col] == 1) {

                    bookedSeats++;

                } else {

                    availableSeats++;
                }
            }
        }
    }

    printf("\nTotal Seats      : %d\n", totalSeats);

    printf("Booked Seats     : %d\n", bookedSeats);

    printf("Available Seats  : %d\n", availableSeats);

    printf("\nOccupancy Rate   : %.2f%%\n",

        ((float)bookedSeats / totalSeats) * 100
    );
           
printf("\nTotal Revenue   : Rs.%d\n",
       totalRevenue);

    printf("====================================\n");
}

void adminMenu() {

    int choice;

    while(1) {

        printf("\n====================================\n");
        printf("           ADMIN MENU\n");
        printf("====================================\n");

        printf("1. View Analytics\n");
        printf("2. Add New Route\n");
        printf("3. Exit Admin Panel\n");

        printf("\nEnter Choice: ");
        scanf("%d", &choice);

        switch(choice) {

            case 1:
                adminPanel();
                break;

            case 2:
                addRoute();
                break;

            case 3:
                return;

            default:
                printf("\nInvalid Choice!\n");
        }
    }
}

void adminLogin() {

    char username[50];
    char password[50];

    char correctUsername[] = "admin";
    char correctPassword[] = "1234";

    printf("\n====================================\n");
    printf("           ADMIN LOGIN\n");
    printf("====================================\n");

    printf("Enter Username: ");
    scanf("%s", username);

    printf("Enter Password: ");
    scanf("%s", password);

    if(strcmp(username, correctUsername) == 0 &&
       strcmp(password, correctPassword) == 0) {

        printf("\n====================================\n");
        printf("       LOGIN SUCCESSFUL\n");
        printf("====================================\n");

        adminMenu();

    } else {

        printf("\n====================================\n");
        printf("         ACCESS DENIED\n");
        printf("====================================\n");

        printf("\nInvalid Username or Password!\n");
    }
}