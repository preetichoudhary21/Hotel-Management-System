
#include "../include/NonACRoom.h"

NonACRoom::NonACRoom(int number, int capacity, double fee)
    : Room(number, capacity, fee)
{
}

void NonACRoom::displayRoomDetails()
{
    cout << "\n====== NON-AC ROOM DETAILS ======" << endl;
    cout << "Room Type: Non-AC" << endl;

    Room::displayRoomDetails();
}

