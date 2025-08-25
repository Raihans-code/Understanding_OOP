#include<bits/stdc++.h>
using namespace std;

class BankAccount {
    int accountNumber;
    float balance;
    string name;
    static int count;
    bool active;  // Track if account is active
    
public:
    BankAccount() : active(false) {}  // Default constructor creates inactive account
    
    void CreateAccount() {
        accountNumber = 100 + count + 1;
        cout << "Enter Name: ";
        cin.ignore();
        getline(cin, name);
        cout << "Enter Initial Balance: ";
        cin >> balance;
        count++;
        active = true;
        cout << "Account Created! Account Number: " << accountNumber << ".\n";
    }
    
    bool isActive() const { return active; }
    
    float getBalance() const { return balance; }
    
    int getAccountNum() const { return accountNumber; }
    
    void deposit() {
        float amount;
        cin >> amount;
        if(amount > 0) {
            balance += amount;
            cout << "Deposit Successful!\n";
        } else {
            cout << "Invalid amount!\n";
        }
    }
    
    void withdraw() {
        float amount;
        cin >> amount;
        if(amount > 0 && amount <= balance + 200) {
            balance -= amount;
            cout << "Withdraw Successful!";
        } else {
            cout << "Insufficient Balance or Invalid Amount!\n";
        }
    }
    
    void transferTo(BankAccount &recipient, float amount) {
        if(amount > 0 && balance + 100 >= amount) {
            balance -= amount;
            recipient.balance += amount;
            cout << "Transfer successful!\n";
        } else {
            cout << "Transfer failed! Insufficient balance or invalid amount.\n";
        }
    }
    
    void closeAccount() {
        active = false;
        cout << "Account Closed!\n";
        display();
    }
    
    void display() const {
        if(!active) return;
        cout << "Account Number: " << accountNumber << ".\n";
        cout << "Name: " << name << ".\n";
        cout << "Balance: " << balance << ".\n";
    }
    
    ~BankAccount() {
        if(active) {
            cout << "Account Deleted!\n";
            display();
        }
    }
};

int BankAccount::count = 0;

int main() {
    const int MAX_ACCOUNTS = 5;
    BankAccount* accounts = new BankAccount[MAX_ACCOUNTS];
    
    while(true) {
        cout << "\n1. Create Account\n";
        cout << "2. Deposit\n";
        cout << "3. Withdraw\n";
        cout << "4. Transfer\n";
        cout << "5. Close Account\n";
        cout << "6. Display All Accounts\n";
        cout << "7. Exit\n";
        
        int choice;
        cout << "Enter Your Choice: ";
        cin >> choice;
        
        switch(choice) {
            case 1: {
                int activeCount = 0;
                for(int i = 0; i < MAX_ACCOUNTS; i++) {
                    if(accounts[i].isActive()) activeCount++;
                }
                
                if(activeCount < MAX_ACCOUNTS) {
                    for(int i = 0; i < MAX_ACCOUNTS; i++) {
                        if(!accounts[i].isActive()) {
                            accounts[i].CreateAccount();
                            break;
                        }
                    }
                } else {
                    cout << "Max Account Limit Reached!\n";
                }
                break;
            }
            
            case 2: {
                int number;
                cout << "Enter Account Number: ";
                cin >> number;
                bool found = false;
                
                for(int i = 0; i < MAX_ACCOUNTS; i++) {
                    if(accounts[i].isActive() && accounts[i].getAccountNum() == number) {
                        cout << "Enter Amount to Deposit: ";
                        accounts[i].deposit();
                        found = true;
                        break;
                    }
                }
                
                if(!found) cout << "Account Not Found!\n";
                break;
            }
            
            case 3: {
                int number;
                cout << "Enter Account Number: ";
                cin >> number;
                bool found = false;
                
                for(int i = 0; i < MAX_ACCOUNTS; i++) {
                    if(accounts[i].isActive() && accounts[i].getAccountNum() == number) {
                        cout << "Enter Amount to Withdraw: ";
                        accounts[i].withdraw();
                        found = true;
                        break;
                    }
                }
                
                if(!found) cout << "Account Not Found!\n";
                break;
            }
            
            case 4: {
                int from, to;
                float amount;
                cout << "Enter Sender Account Number: ";
                cin >> from;
                cout << "Enter Recipient Account Number: ";
                cin >> to;
                
                BankAccount *sender = nullptr, *recipient = nullptr;
                
                for(int i = 0; i < MAX_ACCOUNTS; i++) {
                    if(accounts[i].isActive() && accounts[i].getAccountNum() == from) {
                        sender = &accounts[i];
                    }
                    if(accounts[i].isActive() && accounts[i].getAccountNum() == to) {
                        recipient = &accounts[i];
                    }
                }
                
                if(sender && recipient) {
                    cout << "Enter Amount to Transfer: ";
                    cin >> amount;
                    sender->transferTo(*recipient, amount);
                } else {
                    cout << "One or both accounts not found!\n";
                }
                break;
            }
            
            case 5: {
                int number;
                cout << "Enter Account Number: ";
                cin >> number;
                bool found = false;
                
                for(int i = 0; i < MAX_ACCOUNTS; i++) {
                    if(accounts[i].isActive() && accounts[i].getAccountNum() == number) {
                        accounts[i].closeAccount();
                        found = true;
                        break;
                    }
                }
                
                if(!found) cout << "Account Not Found!\n";
                break;
            }
            
            case 6: {
                cout << "\nAll Active Accounts:\n";
                bool anyActive = false;
                for(int i = 0; i < MAX_ACCOUNTS; i++) {
                    if(accounts[i].isActive()) {
                        accounts[i].display();
                        cout << "-----------------\n";
                        anyActive = true;
                    }
                }
                if(!anyActive) cout << "No active accounts found.\n";
                break;
            }
            
            case 7: {
                delete[] accounts;
                return 0;
            }
            
            default:
                cout << "Invalid Choice!\n";
        }
    }
}