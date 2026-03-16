#include <iostream>

using namespace std;

class BankAccount{
    private:
    string name;
    int accountNumber;
    double balance;

    public:
    string getName(){
        return name;
    }

    int getAccount(){
        return accountNumber;
    }

    void setName(string name){
        this->name = name;
    }

    void setAccountNum(int accountNumber){
        this->accountNumber = accountNumber;
    }

    void deposit(double amount){
        balance += amount;
    }

    void displayBalance(){
        cout << "Current balance: " << balance << endl;
    }

    void withdraw(double amount){
        if (amount > balance){
            cout << "Insufficient Balance!" << endl;
        } else{
            balance -= amount;
        }
    }
};

#include <iostream>
#include <string>

int main() {
    BankAccount myAccount;

    myAccount.setName("King Julien");
    myAccount.setAccountNum(8008);

    myAccount.deposit(1000.0); 
    myAccount.displayBalance(); 

    cout << "Owner: " << myAccount.getName() << endl;
    cout << "Account Num: " << myAccount.getAccount() << endl;

    myAccount.withdraw(500.00);
    myAccount.displayBalance(); 

    myAccount.withdraw(700.00); 
    myAccount.displayBalance(); 

    myAccount.deposit(200.00);
    myAccount.displayBalance(); 
}