#ifndef BANK_H
#define BANK_H

#include<vector>
#include<algorithm>
#include"Account.h"

using namespace std;

class Bank{

private:

vector<Account> accounts;

int findIndex(
int
);

public:

void createAccount();

void displayAll();

void deposit();

void withdraw();

void transfer();

void search();

void sortBalance();

void deleteAccount();

};

#endif