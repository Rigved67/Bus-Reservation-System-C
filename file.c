#include <stdio.h>

#include "file.h"

void saveBooking(
    char name[],
    int age,
    char gender,
    int pnr,
    char route[],
    int row,
    int col
) {

    FILE *fp;

    fp = fopen("data.txt", "a");

    if(fp == NULL) {

        printf("\nError Opening File!\n");
        return;
    }

    fprintf(fp,
        "====================================\n");

    fprintf(fp,
        "Passenger Name : %s\n",
        name);

    fprintf(fp,
        "Age            : %d\n",
        age);

    fprintf(fp,
        "Gender         : %c\n",
        gender);

    fprintf(fp,
        "PNR Number     : %d\n",
        pnr);

    fprintf(fp,
        "Route          : %s\n",
        route);

    fprintf(fp,
        "Seat Position  : Row %d Seat %d\n",
        row + 1,
        col + 1);

    fprintf(fp,
        "====================================\n\n");

    fclose(fp);
}
void viewBookings() {

    FILE *fp;

    char line[200];

    fp = fopen("data.txt", "r");

    if(fp == NULL) {

        printf("\nNo Booking Records Found!\n");
        return;
    }

    printf("\n====================================\n");
    printf("         BOOKING HISTORY\n");
    printf("====================================\n\n");

    while(fgets(line, sizeof(line), fp)) {

        printf("%s", line);
    }

    fclose(fp);
}