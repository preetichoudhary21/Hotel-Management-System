
#ifndef FEE_H
#define FEE_H

#include <iostream>
using namespace std;

class Fee
{
private:
    int studentID;
    double hostelFee;
    double messFee;
    double totalFee;
    double amountPaid;
    double balance;
    bool isInitialized;

public:
    Fee();

    void setFeeDetails(int id, double hFee, double mFee);

    bool payFee(double amount);

    void displayFeeDetails();

    int getStudentID();
    double getHostelFee();
    double getMessFee();
    double getAmountPaid();
    double getBalance();
};

#endif

