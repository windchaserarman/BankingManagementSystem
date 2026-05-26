#ifndef ACCOUNT_H
#define ACCOUNT_H

#include<iostream>
using namespace std;

class Account{

private:
    int accountNumber;
    string name;
    double balance;

public:

    Account();

    Account(
        int,
        string,
        double
    );

    int getAccountNumber();

    string getName();

    double getBalance();

    void deposit(double);

    bool withdraw(double);

    void setBalance(double);

    void display();

};

#endif