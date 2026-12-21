
#include "../include/Fee.h"

Fee::Fee()
{
    studentID = 0;
    hostelFee = 0;
    messFee = 0;
    totalFee = 0;
    amountPaid = 0;
    balance = 0;
    isInitialized = false;
}

void Fee::setFeeDetails(int id, double hFee, double mFee)
{
    if (id <= 0 || hFee < 0 || mFee < 0 ||
        (hFee + mFee) <= 0)
    {
        cout << "\nInvalid Fee Details!" << endl;
        return;
    }

    studentID = id;
    hostelFee = hFee;
    messFee = mFee;

    totalFee = hostelFee + messFee;
    amountPaid = 0;
    balance = totalFee;

    isInitialized = true;

    cout << "\nFee Details Initialized Successfully!" << endl;
}

bool Fee::payFee(double amount)
{
    if (!isInitialized)
    {
        cout << "\nPlease Set Fee Details First!" << endl;
        return false;
    }

    if (amount <= 0 || amount > balance)
    {
        cout << "\nInvalid Payment Amount!" << endl;
        return false;
    }

    amountPaid += amount;
    balance -= amount;

    cout << "\nFee Payment Successful!" << endl;
    cout << "Amount Paid: Rs. " << amount << endl;
    cout << "Remaining Balance: Rs. " << balance << endl;

    return true;
}

void Fee::displayFeeDetails()
{
    if (!isInitialized)
    {
        cout << "\nFee Details Not Available!" << endl;
        return;
    }

    cout << "\n====== FEE DETAILS ======" << endl;
    cout << "Student ID: " << studentID << endl;
    cout << "Hostel Fee: Rs. " << hostelFee << endl;
    cout << "Mess Fee: Rs. " << messFee << endl;
    cout << "Total Fee: Rs. " << totalFee << endl;
    cout << "Amount Paid: Rs. " << amountPaid << endl;
    cout << "Remaining Balance: Rs. " << balance << endl;

    if (balance == 0)
        cout << "Payment Status: Fully Paid" << endl;
    else if (amountPaid > 0)
        cout << "Payment Status: Partially Paid" << endl;
    else
        cout << "Payment Status: Pending" << endl;
}

int Fee::getStudentID()
{
    return studentID;
}

double Fee::getHostelFee()
{
    return hostelFee;
}

double Fee::getMessFee()
{
    return messFee;
}

double Fee::getAmountPaid()
{
    return amountPaid;
}

double Fee::getBalance()
{
    return balance;
}

