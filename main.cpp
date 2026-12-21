
#include <iostream>
#include <string>
#include <limits>

#include "include/Student.h"
#include "include/Room.h"
#include "include/ACRoom.h"
#include "include/NonACRoom.h"
#include "include/Allotment.h"
#include "include/Mess.h"
#include "include/Fee.h"
#include "include/FileManager.h"

using namespace std;

int main()
{
    Student student;
    ACRoom acRoom(101, 2, 5000);
    NonACRoom nonAcRoom(102, 3, 3000);

    Allotment allotment;
    Mess mess;
    Fee fee;
    FileManager fileManager;

    int choice;
    int id, age, roomChoice;
    double hostelFee, messFee, amount;
    string name, department, phone;
    string mealPlan;

    do
    {
        cout << "\n====================================";
        cout << "\n       HOSTEL MANAGEMENT SYSTEM";
        cout << "\n====================================";

        cout << "\n1. Register Student";
        cout << "\n2. Display Student Details";
        cout << "\n3. Search Student";
        cout << "\n4. Update Student";
        cout << "\n5. Delete Student";

        cout << "\n6. Display Available Rooms";
        cout << "\n7. Allot Room";
        cout << "\n8. Display Allotment";
        cout << "\n9. Cancel Allotment";
        cout << "\n10. Save Room Records";

        cout << "\n11. Register for Mess";
        cout << "\n12. Display Mess Details";
        cout << "\n13. Pay Mess Fee";

        cout << "\n14. Set Hostel Fee Details";
        cout << "\n15. Display Fee Details";
        cout << "\n16. Pay Hostel Fee";

        cout << "\n17. Display All Saved Records";

        cout << "\n0. Exit";

        cout << "\n====================================";
        cout << "\nEnter Your Choice: ";

        cin >> choice;

        if (cin.fail())
        {
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nInvalid Input! Enter a Number.";
            continue;
        }

        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch (choice)
        {
        // STUDENT MANAGEMENT

        case 1:
            cout << "\nEnter Student ID: ";
            cin >> id;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Name: ";
            getline(cin, name);

            cout << "Enter Age: ";
            cin >> age;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter Department: ";
            getline(cin, department);

            cout << "Enter Phone Number: ";
            getline(cin, phone);

            student.setStudentDetails(
                id, name, age, department, phone
            );

            if (student.isRegistered())
            {
                fileManager.saveStudent(
                    id, name, age, department, phone
                );
            }
            break;

        case 2:
            student.displayStudentDetails();
            break;

        case 3:
            cout << "\nEnter Student ID to Search: ";
            cin >> id;
            fileManager.searchStudent(id);
            break;

        case 4:
            cout << "\nEnter Student ID to Update: ";
            cin >> id;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter New Name: ";
            getline(cin, name);

            cout << "Enter New Age: ";
            cin >> age;

            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            cout << "Enter New Department: ";
            getline(cin, department);

            cout << "Enter New Phone Number: ";
            getline(cin, phone);

            fileManager.updateStudent(
                id, name, age, department, phone
            );
            break;

        case 5:
            cout << "\nEnter Student ID to Delete: ";
            cin >> id;

            fileManager.deleteStudent(id);
            break;

        // ROOM MANAGEMENT

        case 6:
            cout << "\n====== AVAILABLE ROOMS ======";

            acRoom.displayRoomDetails();
            nonAcRoom.displayRoomDetails();
            break;

        case 7:
            if (!student.isRegistered())
            {
                cout << "\nPlease Register a Student First!";
                break;
            }

            cout << "\n1. AC Room (101)";
            cout << "\n2. Non-AC Room (102)";
            cout << "\nChoose Room: ";
            cin >> roomChoice;

            if (roomChoice == 1)
            {
                allotment.allotRoom(
                    student.getStudentID(), acRoom
                );
            }
            else if (roomChoice == 2)
            {
                allotment.allotRoom(
                    student.getStudentID(), nonAcRoom
                );
            }
            else
            {
                cout << "\nInvalid Room Choice!";
            }
            break;

        case 8:
            allotment.displayAllotmentDetails();
            break;

        case 9:
            if (!allotment.isAllotted())
            {
                cout << "\nNo Active Allotment Found!";
            }
            else if (allotment.getAllottedRoomNumber() == 101)
            {
                allotment.cancelAllotment(acRoom);
            }
            else if (allotment.getAllottedRoomNumber() == 102)
            {
                allotment.cancelAllotment(nonAcRoom);
            }
            break;

        case 10:
            fileManager.saveRoom(101, "AC", 2, 5000);
            fileManager.saveRoom(102, "Non-AC", 3, 3000);
            cout << "\nRoom Records Saved!";
            break;

        // MESS MANAGEMENT

        case 11:
    if (!student.isRegistered())
    {
        cout << "\nPlease Register a Student First!";
        break;
    }

    cout << "\nEnter Meal Plan: ";
    getline(cin, mealPlan);

    cout << "Enter Monthly Mess Fee: ";
    cin >> messFee;

    if (messFee <= 0)
    {
        cout << "\nInvalid Mess Fee!";
        break;
    }

    mess.registerMess(
        student.getStudentID(), mealPlan, messFee
    );

    if (!mealPlan.empty())
    {
        fileManager.saveMess(
            student.getStudentID(), mealPlan, messFee
        );
    }
    break;
        case 12:
            mess.displayMessDetails();
            break;

        case 13:
            cout << "\nEnter Mess Fee Amount: ";
            cin >> amount;

            mess.payMessFee(amount);
            break;

        // FEE MANAGEMENT

        case 14:
            if (!student.isRegistered())
            {
                cout << "\nPlease Register a Student First!";
                break;
            }

            cout << "\nEnter Hostel Fee: ";
            cin >> hostelFee;

            cout << "Enter Mess Fee: ";
            cin >> messFee;

            fee.setFeeDetails(
                student.getStudentID(), hostelFee, messFee
            );

            fee.displayFeeDetails();

            if (fee.getStudentID() == student.getStudentID())
            {
                fileManager.saveFee(
                    fee.getStudentID(),
                    fee.getHostelFee(),
                    fee.getMessFee(),
                    fee.getAmountPaid(),
                    fee.getBalance()
                );
            }
            break;

        case 15:
            fee.displayFeeDetails();
            break;

        case 16:
            cout << "\nEnter Fee Payment Amount: ";
            cin >> amount;

            if (fee.payFee(amount))
            {
                fileManager.saveFee(
                    fee.getStudentID(),
                    fee.getHostelFee(),
                    fee.getMessFee(),
                    fee.getAmountPaid(),
                    fee.getBalance()
                );
            }
            break;

        // FILE MANAGEMENT

        case 17:
            cout << "\n\n========== STUDENT RECORDS ==========";
            fileManager.displayStudents();

            cout << "\n\n========== ROOM RECORDS ==========";
            fileManager.displayRooms();

            cout << "\n\n========== MESS RECORDS ==========";
            fileManager.displayMess();

            cout << "\n\n========== FEE RECORDS ==========";
            fileManager.displayFees();
            break;

        case 0:
            cout << "\nThank You for Using Hostel Management System!";
            cout << "\nProgram Exited Successfully!";
            break;

        default:
            cout << "\nInvalid Choice! Please Try Again.";
        }

    } while (choice != 0);

    return 0;
}
