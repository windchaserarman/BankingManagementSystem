#include "Bank.h"
void pauseScreen(){

    cout<<"\n\nPress Enter to continue...";

    cin.ignore(10000,'\n');

    cin.get();
}

int Bank::findIndex(
int acc
){

for(
int i=0;
i<accounts.size();
i++
){

if(
accounts[i]
.getAccountNumber()
==
acc
)

return i;

}

return -1;

}

void Bank::createAccount(){

int acc;

string name;

double bal;

cout<<"\nAccount Number: ";
cin>>acc;

if(
findIndex(acc)
!=-1
){

cout<<"\nAlready Exists\n";

return;

}

cin.ignore();

cout<<"Name: ";

getline(
cin,
name
);

cout<<"Opening Balance: ";

cin>>bal;

accounts.push_back(
Account(
acc,
name,
bal
)
);

cout<<"\nCreated\n";
pauseScreen();
}

void Bank::displayAll(){

if(
accounts.empty()
){

cout<<"\nNo Accounts\n";

}
else{

for(
auto &a
:
accounts
)

a.display();

}

cout<<"\nPress Enter";

cin.ignore();

cin.get();


}

void Bank::deposit(){

int acc;

double amount;

cout<<"\nAccount: ";

cin>>acc;

int i=
findIndex(
acc
);

if(i==-1){

cout<<"\nNot Found\n";

return;

}

cout<<"Amount: ";

cin>>amount;

accounts[i]
.deposit(
amount
);

cout<<"\nDeposit Success\n";
pauseScreen();
}

void Bank::withdraw(){

int acc;

double amount;

cout<<"\nAccount: ";

cin>>acc;

int i=
findIndex(
acc
);

if(i==-1){

cout<<"\nNot Found\n";

return;

}

cout<<"Amount: ";

cin>>amount;

if (accounts[i].withdraw(amount)) {
    cout << "\nWithdraw Success\n";
    pauseScreen();
} else {
    cout << "\nInsufficient Balance\n";
    pauseScreen();
}
}

void Bank::transfer(){

int from;

int to;

double amount;

cout<<"\nFrom: ";

cin>>from;

cout<<"To: ";

cin>>to;

cout<<"Amount: ";

cin>>amount;

int a=
findIndex(from);

int b=
findIndex(to);

if(
a==-1
||
b==-1
){

cout<<"\nInvalid Account\n";

return;

}

if(
accounts[a]
.withdraw(
amount
)
){

accounts[b]
.deposit(
amount
);

cout<<"\nTransfer Success\n";
pauseScreen();
}

else{

cout<<"\nInsufficient Balance\n";

}

}

void Bank::search(){

int acc;

cout<<"\nSearch Account: ";

cin>>acc;

int i=
findIndex(
acc
);

if(
i==-1
)

cout<<"\nNot Found\n";

else

accounts[i]
.display();
pauseScreen();
}

void Bank::sortBalance(){

sort(

accounts.begin(),

accounts.end(),

[](Account a,Account b){

return
a.getBalance()
>
b.getBalance();

}

);

cout<<"\nSorted\n";
pauseScreen();
}

void Bank::deleteAccount(){

int acc;

cout<<"\nDelete Account: ";

cin>>acc;

int i=
findIndex(
acc
);

if(i==-1){

cout<<"\nNot Found\n";

return;

}

accounts.erase(

accounts.begin()
+
i

);

cout<<"\nDeleted\n";
pauseScreen();
}