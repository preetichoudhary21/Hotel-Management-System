
#include "../include/Allotment.h"

Allotment::Allotment()
{
    studentID = 0;
    roomNumber = 0;
    allotted = false;
}

bool Allotment::allotRoom(int id, Room &room)
{
    if (id <= 0)
    {
        cout << "\nInvalid Student ID!" << endl;
        return false;
    }

    if (allotted)
    {
        cout << "\nStudent Already Has a Room!" << endl;
        return false;
    }

    if (!room.allocateBed())
    {
        cout << "\nRoom is Full! Allotment Failed." << endl;
        return false;
    }

    studentID = id;
    roomNumber = room.getRoomNumber();
    allotted = true;

    cout << "\nRoom Allotted Successfully!" << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Room Number: " << roomNumber << endl;

    return true;
}

void Allotment::cancelAllotment(Room &room)
{
    if (!allotted)
    {
        cout << "\nNo Active Allotment Found!" << endl;
        return;
    }

    if (room.getRoomNumber() != roomNumber)
    {
        cout << "\nIncorrect Room Selected!" << endl;
        return;
    }

    room.releaseBed();

    allotted = false;
    studentID = 0;
    roomNumber = 0;

    cout << "\nRoom Allotment Cancelled Successfully!" << endl;
}

void Allotment::displayAllotmentDetails()
{
    if (!allotted)
    {
        cout << "\nNo Active Allotment Found!" << endl;
        return;
    }

    cout << "\n====== ALLOTMENT DETAILS ======" << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Room Number: " << roomNumber << endl;
    cout << "Status: Allotted" << endl;
}

bool Allotment::isAllotted()
{
    return allotted;
}

int Allotment::getAllottedRoomNumber()
{
    return roomNumber;
}

