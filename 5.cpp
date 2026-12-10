#include <iostream>
using namespace std;

class Bank_Account{
private:
    int balance;
public:
    Bank_Account(int initialBalance){
        balance = initialBalance;
    }
    void deposit(int amount){
        balance = balance + amount;
        cout << "Amount deposited : "<<balance<<endl;
    }
    void withdraw(int amount){
        if (amount <= balance){
            balance = balance - amount;
            cout << "Amount withdrawn : "<<balance<<endl;
        } 
        else {
            cout << "Insufficient balance"<<endl;
        }
    }
    void displayBalance(){
        cout << "Current Balance: " << balance << endl;
    }
};

int main() {
    int initialBalance, depositAmount, withdrawAmount;
    cout << "Enter initial balance: ";
    cin >> initialBalance;

    Bank_Account account(initialBalance);
    cout << "Enter amount to deposit: ";
    cin >> depositAmount;

    account.deposit(depositAmount);
    cout << "Enter amount to withdraw: ";
    cin >> withdrawAmount;

    account.withdraw(withdrawAmount);
    account.displayBalance();

    return 0;
}