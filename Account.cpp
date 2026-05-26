#include "Account.h"

Account::Account(){

accountNumber=0;
name="";
balance=0;

}

Account::Account(
int a,
string n,
double b
){

accountNumber=a;
name=n;
balance=b;

}

int Account::getAccountNumber(){

return accountNumber;

}

string Account::getName(){

return name;

}

double Account::getBalance(){

return balance;

}

void Account::deposit(
double amount
){

balance+=amount;

}

bool Account::withdraw(
double amount
){

if(amount>balance)
return false;

balance-=amount;

return true;

}

void Account::setBalance(
double b
){

balance=b;

}

void Account::display(){

cout<<"\n----------------";

cout<<"\nAccount: "
<<accountNumber;

cout<<"\nName: "
<<name;

cout<<"\nBalance: Rs "
<<balance;

cout<<"\n----------------\n";

}