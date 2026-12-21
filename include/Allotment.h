
#ifndef ALLOTMENT_H
#define ALLOTMENT_H

#include "Room.h"

class Allotment
{
private:
    int studentID;
    int roomNumber;
    bool allotted;

public:
    Allotment();

    bool allotRoom(int id, Room &room);

    void cancelAllotment(Room &room);

    void displayAllotmentDetails();

    bool isAllotted();

    int getAllottedRoomNumber();
};

#endif
