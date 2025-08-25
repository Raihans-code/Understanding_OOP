#include <bits/stdc++.h>

#define optimize() ios_base::sync_with_stdio(false);cin.tie(NULL);cout.tie(NULL);
using namespace std;

class BankAccount {
    string name;
    static int number;
    double balance;
public:
    BankAccount() {}

    static int getnum() { return number; }

    friend ostream& operator<<(ostream& Output, BankAccount& temp) {
        Output << "Account Number : " << temp.getnum() << endl;
        Output << "Owner          : " << temp.name << endl;
        Output << "Balance        : " << temp.balance << endl;
        return Output;
    }

    friend istream& operator>>(istream& Input, BankAccount& temp) {
        cout << "Enter Name : ";
        cin.ignore();
        getline(Input, temp.name);
        number++;
        cout << "Enter Balance : ";
        Input >> temp.balance;
        return Input;
    }
};

// Define static member outside the class
int BankAccount::number = 1000;  // Starting account number, example

int main() {

    BankAccount a1;
    BankAccount a2;
    cin >> a1;
    cout << a1;
    cin >> a2;
    cout << a2;

    return 0;
}
