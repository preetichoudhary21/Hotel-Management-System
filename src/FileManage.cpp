
#include "../include/FileManager.h"
#include <sstream>
#include <cstdio>

// ================= STUDENT MANAGEMENT =================

void FileManager::saveStudent(
    int id, string name, int age,
    string department, string phone)
{
    ofstream file("data/students.txt", ios::app);

    if (!file)
    {
        cout << "\nUnable to save student record!";
        return;
    }

    file << id << "," << name << "," << age << ","
         << department << "," << phone << endl;

    file.close();

    cout << "\nStudent Record Saved Successfully!";
}

void FileManager::displayStudents()
{
    ifstream file("data/students.txt");
    string line;

    if (!file)
    {
        cout << "\nNo Student Records Found!";
        return;
    }

    cout << "\n====== STUDENT RECORDS ======\n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

void FileManager::searchStudent(int id)
{
    ifstream file("data/students.txt");
    string line;
    bool found = false;

    if (!file)
    {
        cout << "\nStudent File Not Found!";
        return;
    }

    while (getline(file, line))
    {
        stringstream ss(line);
        string savedID;

        getline(ss, savedID, ',');

        if (savedID == to_string(id))
        {
            cout << "\nStudent Record Found:\n";
            cout << line << endl;
            found = true;
        }
    }

    if (!found)
        cout << "\nStudent ID Not Found!";

    file.close();
}

bool FileManager::updateStudent(
    int id, string name, int age,
    string department, string phone)
{
    ifstream file("data/students.txt");
    ofstream temp("data/temp.txt");

    if (!file || !temp)
    {
        cout << "\nUnable to Open Student File!";
        return false;
    }

    string line;
    bool found = false;

    while (getline(file, line))
    {
        stringstream ss(line);
        string savedID;

        getline(ss, savedID, ',');

        if (savedID == to_string(id))
        {
            temp << id << "," << name << "," << age << ","
                 << department << "," << phone << endl;

            found = true;
        }
        else
        {
            temp << line << endl;
        }
    }

    file.close();
    temp.close();

    if (!found)
    {
        remove("data/temp.txt");
        cout << "\nStudent ID Not Found!";
        return false;
    }

    if (remove("data/students.txt") != 0 ||
        rename("data/temp.txt", "data/students.txt") != 0)
    {
        cout << "\nUnable to Replace Student File!";
        return false;
    }

    cout << "\nStudent Updated Successfully!";
    return true;
}

bool FileManager::deleteStudent(int id)
{
    ifstream file("data/students.txt");
    ofstream temp("data/temp.txt");

    if (!file || !temp)
    {
        cout << "\nUnable to Open Student File!";
        return false;
    }

    string line;
    bool found = false;

    while (getline(file, line))
    {
        stringstream ss(line);
        string savedID;

        getline(ss, savedID, ',');

        if (savedID == to_string(id))
        {
            found = true;
        }
        else
        {
            temp << line << endl;
        }
    }

    file.close();
    temp.close();

    if (!found)
    {
        remove("data/temp.txt");
        cout << "\nStudent ID Not Found!";
        return false;
    }

    if (remove("data/students.txt") != 0 ||
        rename("data/temp.txt", "data/students.txt") != 0)
    {
        cout << "\nUnable to Replace Student File!";
        return false;
    }

    cout << "\nStudent Deleted Successfully!";
    return true;
}

// ================= ROOM MANAGEMENT =================

void FileManager::saveRoom(
    int roomNumber, string roomType,
    int capacity, double fee)
{
    ofstream file("data/rooms.txt", ios::app);

    if (!file)
    {
        cout << "\nUnable to Save Room Record!";
        return;
    }

    file << roomNumber << "," << roomType << ","
         << capacity << "," << fee << endl;

    file.close();

    cout << "\nRoom Record Saved Successfully!";
}

void FileManager::displayRooms()
{
    ifstream file("data/rooms.txt");
    string line;

    if (!file)
    {
        cout << "\nNo Room Records Found!";
        return;
    }

    cout << "\n====== ROOM RECORDS ======\n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

// ================= FEE MANAGEMENT =================

void FileManager::saveFee(
    int studentID, double hostelFee,
    double messFee, double amountPaid,
    double balance)
{
    ofstream file("data/fees.txt", ios::app);

    if (!file)
    {
        cout << "\nUnable to Save Fee Record!";
        return;
    }

    file << studentID << "," << hostelFee << ","
         << messFee << "," << amountPaid << ","
         << balance << endl;

    file.close();

    cout << "\nFee Record Saved Successfully!";
}

void FileManager::displayFees()
{
    ifstream file("data/fees.txt");
    string line;

    if (!file)
    {
        cout << "\nNo Fee Records Found!";
        return;
    }

    cout << "\n====== FEE RECORDS ======\n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}

// ================= MESS MANAGEMENT =================

void FileManager::saveMess(
    int studentID, string mealPlan,
    double monthlyFee)
{
    ofstream file("data/mess.txt", ios::app);

    if (!file)
    {
        cout << "\nUnable to Save Mess Record!";
        return;
    }

    file << studentID << "," << mealPlan << ","
         << monthlyFee << endl;

    file.close();

    cout << "\nMess Record Saved Successfully!";
}

void FileManager::displayMess()
{
    ifstream file("data/mess.txt");
    string line;

    if (!file)
    {
        cout << "\nNo Mess Records Found!";
        return;
    }

    cout << "\n====== MESS RECORDS ======\n";

    while (getline(file, line))
        cout << line << endl;

    file.close();
}
