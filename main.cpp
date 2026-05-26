#include<iostream>
#include"Bank.h"

using namespace std;

int main(){

Bank bank;

int choice;

do{

cout<<"\n========== BANK ==========\n";

cout<<"1 Create\n";

cout<<"2 View\n";

cout<<"3 Deposit\n";

cout<<"4 Withdraw\n";

cout<<"5 Transfer\n";

cout<<"6 Search\n";

cout<<"7 Sort Balance\n";

cout<<"8 Delete\n";

cout<<"9 Exit\n";

cout<<"Choice: ";

cin>>choice;

switch(choice){

case 1:

bank.createAccount();

break;

case 2:

bank.displayAll();

break;

case 3:

bank.deposit();

break;

case 4:

bank.withdraw();

break;

case 5:

bank.transfer();

break;

case 6:

bank.search();

break;

case 7:

bank.sortBalance();

break;

case 8:

bank.deleteAccount();

break;

case 9:

break;

default:

cout<<"\nInvalid";

}

}
while(
choice!=9
);

}