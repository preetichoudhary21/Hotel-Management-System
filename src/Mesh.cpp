
#include "../include/Mess.h"

Mess::Mess()
{
    studentID = 0;
    mealPlan = "";
    monthlyFee = 0;
    amountPaid = 0;
    balance = 0;
    isRegistered = false;
}

void Mess::registerMess(int id, string plan, double fee)
{
    if (id <= 0 || plan.empty() || fee <= 0)
    {
        cout << "\nInvalid Mess Registration Details!" << endl;
        return;
    }

    if (isRegistered)
    {
        cout << "\nStudent is Already Registered for Mess!" << endl;
        return;
    }

    studentID = id;
    mealPlan = plan;
    monthlyFee = fee;

    amountPaid = 0;
    balance = fee;

    isRegistered = true;

    cout << "\nMess Registration Successful!" << endl;
}

void Mess::displayMessDetails()
{
    if (!isRegistered)
    {
        cout << "\nStudent is Not Registered for Mess!" << endl;
        return;
    }

    cout << "\n====== MESS DETAILS ======" << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Meal Plan: " << mealPlan << endl;
    cout << "Monthly Fee: Rs. " << monthlyFee << endl;
    cout << "Amount Paid: Rs. " << amountPaid << endl;
    cout << "Remaining Balance: Rs. " << balance << endl;

    checkPaymentStatus();
}

void Mess::payMessFee(double amount)
{
    if (!isRegistered)
    {
        cout << "\nPlease Register for Mess First!" << endl;
        return;
    }

    if (amount <= 0 || amount > balance)
    {
        cout << "\nInvalid Payment Amount!" << endl;
        return;
    }

    amountPaid += amount;
    balance -= amount;

    cout << "\nMess Fee Payment Successful!" << endl;
}

void Mess::checkPaymentStatus()
{
    if (!isRegistered)
    {
        cout << "Payment Status: Not Registered" << endl;
    }
    else if (balance == 0)
    {
        cout << "Payment Status: Fully Paid" << endl;
    }
    else if (amountPaid > 0)
    {
        cout << "Payment Status: Partially Paid" << endl;
    }
    else
    {
        cout << "Payment Status: Pending" << endl;
    }
}

double Mess::getBalance()
{
    return balance;
}

