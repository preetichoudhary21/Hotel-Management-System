
#ifndef ROOM_H
#define ROOM_H

#include <iostream>
#include <string>
using namespace std;

class Room
{
protected:
    int roomNumber;
    int capacity;
    int occupiedBeds;
    double roomFee;

public:
    Room(int number, int cap, double fee);

    virtual void displayRoomDetails();

    virtual double getRoomFee();

    bool isAvailable();

    bool allocateBed();

    void releaseBed();

    int getRoomNumber();

    int getAvailableBeds();

    virtual ~Room();
};

#endif
