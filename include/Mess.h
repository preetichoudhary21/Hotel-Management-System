
#ifndef MESS_H
#define MESS_H

#include <iostream>
#include <string>
using namespace std;

class Mess
{
private:
    int studentID;
    string mealPlan;
    double monthlyFee;
    double amountPaid;
    double balance;
    bool isRegistered;

public:
    Mess();

    void registerMess(int id, string plan, double fee);

    void displayMessDetails();

    void payMessFee(double amount);

    void checkPaymentStatus();

    double getBalance();

};

#endif
