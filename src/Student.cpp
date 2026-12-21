

#include "../include/Student.h"

Student::Student()
{
    studentID = 0;
    name = "";
    age = 0;
    department = "";
    phoneNumber = "";
    isValid = false;
}

void Student::setStudentDetails(
    int id,
    string n,
    int a,
    string dept,
    string phone
)
{
    if (id <= 0 || a <= 0 ||
        n.empty() || dept.empty() || phone.empty())
    {
        cout << "\nInvalid Student Details!" << endl;
        return;
    }

    studentID = id;
    name = n;
    age = a;
    department = dept;
    phoneNumber = phone;

    isValid = true;

    cout << "\nStudent Registered Successfully!" << endl;
}

void Student::displayStudentDetails()
{
    if (!isValid)
    {
        cout << "\nNo Student Record Available!" << endl;
        return;
    }

    cout << "\n====== STUDENT DETAILS ======" << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Name: " << name << endl;
    cout << "Age: " << age << endl;
    cout << "Department: " << department << endl;
    cout << "Phone Number: " << phoneNumber << endl;
}

int Student::getStudentID()
{
    return studentID;
}

bool Student::isRegistered()
{
    return isValid;
}
