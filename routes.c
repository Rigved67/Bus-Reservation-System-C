#include <stdio.h>
#include <string.h>

#include "routes.h"

int totalRoutes = 3;

int totalRevenue = 0;

char routes[10][50] = {

    "Hyderabad to Bangalore",
    "Mumbai to Pune",
    "Chennai to Coimbatore"

};

int seats[10][4][2] = {

    {
        {0,0},
        {0,1},
        {0,0},
        {1,0}
    },

    {
        {0,0},
        {0,0},
        {1,1},
        {0,0}
    },

    {
        {0,1},
        {0,0},
        {0,0},
        {0,0}
    }

};

void showRoutes() {

    int i, row, col;

    printf("\n========== AVAILABLE ROUTES ==========\n");

    for(i = 0; i < totalRoutes; i++) {

        printf("%d. %s\n", i + 1, routes[i]);
    }

    printf("\n========== SEAT MAP ==========\n");

    for(i = 0; i < totalRoutes; i++) {

        printf("\nRoute: %s\n", routes[i]);

        for(row = 0; row < 4; row++) {

            for(col = 0; col < 2; col++) {

                if(seats[i][row][col] == 0) {

                    printf("[O] ");

                } else {

                    printf("[X] ");
                }
            }

            printf("\n");
        }
    }
}

void addRoute() {

    if(totalRoutes >= 10) {

        printf("\nMaximum Route Limit Reached!\n");
        return;
    }

    printf("\nEnter New Route Name: ");

    scanf(" %[^\n]", routes[totalRoutes]);

    totalRoutes++;

    printf("\nRoute Added Successfully!\n");
}