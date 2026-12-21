
#include "../include/ACRoom.h"

ACRoom::ACRoom(int number, int capacity, double fee)
    : Room(number, capacity, fee)
{
}

void ACRoom::displayRoomDetails()
{
    cout << "\n====== AC ROOM DETAILS ======" << endl;
    cout << "Room Type: AC" << endl;

    Room::displayRoomDetails();
}

