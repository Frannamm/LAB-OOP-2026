#include <iostream>
#include <string>

using namespace std;
class BankAccount{
    public:
    string accountHolder;
    int accountNumber;
    double accountBalance;

    void deposit (double amount){
        accountBalance += amount;
    }
    void withdraw ( double amount )       {
        if (amount <= accountBalance) {
            accountBalance -= amount;
        } else {
            cout << "Insufficient funds\n";
        }
    }
    void displayBalance(){
        cout << "Current Balance = " <<  accountBalance << endl;
    }
    void displayAccountInfo(){
        cout << "Account Holder: " << accountHolder << endl;
        cout << "Account Number: " << accountNumber << endl;
        cout << "Account Balance: " << accountBalance << endl;
    }

};

int main () {
    BankAccount b;
    b.accountHolder= "Mohamed";
    b.accountNumber = 2552;
    b.accountBalance = 200;
    
    b.displayAccountInfo();
    b.withdraw(300);
    b.deposit(1000);
    b.displayBalance();
    b.withdraw(100);
    b.displayBalance();
    
    return 1;
}