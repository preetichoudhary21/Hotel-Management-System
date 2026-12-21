
#include "../include/Room.h"

Room::Room(int number, int cap, double fee)
{
    roomNumber = number;
    capacity = cap;
    occupiedBeds = 0;
    roomFee = fee;
}

Room::~Room()
{
}

void Room::displayRoomDetails()
{
    cout << "\nRoom Number: " << roomNumber << endl;
    cout << "Capacity: " << capacity << endl;
    cout << "Occupied Beds: " << occupiedBeds << endl;
    cout << "Available Beds: " << capacity - occupiedBeds << endl;
    cout << "Room Fee: Rs. " << roomFee << endl;
}

double Room::getRoomFee()
{
    return roomFee;
}

bool Room::isAvailable()
{
    return occupiedBeds < capacity;
}

bool Room::allocateBed()
{
    if (isAvailable())
    {
        occupiedBeds++;
        return true;
    }

    return false;
}

void Room::releaseBed()
{
    if (occupiedBeds > 0)
        occupiedBeds--;
}

int Room::getRoomNumber()
{
    return roomNumber;
}

int Room::getAvailableBeds()
{
    return capacity - occupiedBeds;
}

