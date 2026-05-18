#include <iostream>
using namespace std;

int main(){
    int balance = 40000;
    string Account_No = "456321";
    int put = 0;

    cout << "Enter Your Account No :- ";
    cin >> Account_No;

    while(Account_No != "456321"){
        put++;

        if(put == 3){
            cout << "Account is freezed temporary";
            return 0;
            
        }
        cout << "\n";
        cout <<"Your account number is wrong. Enter correct account number." << "\n";
        cout << "Enter Your Account Number :-" ;
        cin >> Account_No;
        cout <<"\n";
        
    }

    int choice;

    cout << "------Choose Your Option------" << "\n" << "\n";
    cout << " 01. Withdraw " << "\n" <<"or " << "\n" << "02. Deposit" << "\n";
    cin >> choice;

    int amount;

    cout <<"\n";
    cout << "\n";

    cout << "Enter Your Option :- " << "\n";
    cin >> choice;
   
    if(choice == 1){
        cout << "Enter your withdraw :- ";
        cin >> amount;

        if(amount > balance - 100){
            cout << "Insufficient Balance";
        }

        else{
            balance = balance - amount;
        cout << "\n";
        }
        
    }

    else if(choice == 2){
        cout << "Enter Your Deposit :- ";
        cin >> amount;
        balance = balance + amount;
        cout << "\n";
    }
    cout << "Final Balance :- " << balance << "\n";
    cout << "Thanks For Use Us";
    return 0;

}

