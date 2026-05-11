#include <iostream>
#include <string>

using namespace std;

class BankAccount {
private:
    string accountHolderName;
    double balance;
    int rewardPoints;

public:
  
    BankAccount(string name, double initialBalance, int initialPoints) {
        accountHolderName = name;
        balance = initialBalance;
        rewardPoints = initialPoints;
    }


    void withdraw() {
        
        if (balance >= 500 && rewardPoints >= 20) {
            balance -= 500;     
            rewardPoints -= 20;   
            cout << "Withdrawal successful." << endl;
        } else {
            cout << "Insufficient balance or reward points for withdrawal." << endl;
        }
    }

   
    void displayAccount() {
        cout << "\n--- Account Details ---" << endl;
        cout << "Account Holder: " << accountHolderName << endl;
        cout << "Current Balance: " << balance << endl;
        cout << "Reward Points: " << rewardPoints << endl;
        cout << "-----------------------" << endl;
    }
};

int main() {
  
    BankAccount myAccount("John Doe", 2500.0, 100);

    cout << "Initial State:";
    myAccount.displayAccount();

    
    cout << "Performing withdrawal..." << endl;
    myAccount.withdraw();

 
    myAccount.displayAccount();

    return 0;
}