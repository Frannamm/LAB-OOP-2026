#include <iostream>
#include <string>

using namespace std;
class BankAccount{

    private:
    int accountNumber;
    double accountBalance;

    public:
    void deposit (double amount){
        accountBalance += amount;
    }
    void withdraw ( double amount ){

        if (amount <= accountBalance) {
            accountBalance -= amount;
        } else {
            cout << "Insufficient funds\n";
        }
    }
    void display(){
        cout << "Current Balance = " <<  accountBalance << endl;
    }

};

int main () {
    BankAccount b;

    b.withdraw(300);
    b.deposit(1000);
    b.display();
    b.withdraw(100);
    b.display();
    
    return 1;
}