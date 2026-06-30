#ifndef BOOKING_H
#define BOOKING_H

struct Passenger {

    char name[50];

    int age;

    char gender;

    int pnr;
};

void bookSeat();

void cancelSeat();

void recommendSeat();



#endif