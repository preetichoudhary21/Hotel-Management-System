
#ifndef NONACROOM_H
#define NONACROOM_H

#include "Room.h"

class NonACRoom : public Room
{
public:
    NonACRoom(int number, int capacity, double fee);

    void displayRoomDetails() override;
};

#endif

