
#ifndef FILEMANAGER_H
#define FILEMANAGER_H

#include <iostream>
#include <fstream>
#include <string>

using namespace std;

class FileManager
{
public:

    // Student Management
    void saveStudent(int id, string name, int age,
                     string department, string phone);

    void displayStudents();

    void searchStudent(int id);

    bool updateStudent(int id, string name, int age,
                       string department, string phone);

    bool deleteStudent(int id);

    // Room Management
    void saveRoom(int roomNumber, string roomType,
                  int capacity, double fee);

    void displayRooms();

    // Fee Management
    void saveFee(int studentID, double hostelFee,
                 double messFee, double amountPaid,
                 double balance);

    void displayFees();

    // Mess Management
    void saveMess(int studentID, string mealPlan,
                  double monthlyFee);

    void displayMess();

};

#endif

