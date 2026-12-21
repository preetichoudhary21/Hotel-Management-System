
#ifndef STUDENT_H
#define STUDENT_H

#include <iostream>
#include <string>
using namespace std;

class Student
{
private:
    int studentID;
    string name;
    int age;
    string department;
    string phoneNumber;
    bool isValid;

public:
    Student();

    void setStudentDetails(
        int id,
        string n,
        int a,
        string dept,
        string phone
    );

    void displayStudentDetails();

    int getStudentID();

    bool isRegistered();
};

#endif
