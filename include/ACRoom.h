

#ifndef ACROOM_H
#define ACROOM_H

#include "Room.h"

class ACRoom : public Room
{
public:
    ACRoom(int number, int capacity, double fee);

    void displayRoomDetails() override;
};

#endif
