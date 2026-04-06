#include <iostream>
using namespace std;

void money(long long balance) {
    long long amount;
    cout << "Current Balance: $" << balance << endl;
    cout << "Enter amount of money to withdraw: ";
    cin >> amount;
    for (int i = 0; i < 3; i++) {
        if (amount < 0 || amount > 10000) {
            cout << "Invalid, enter positive number and suitable with your current balance" << endl;
            cout << "Enter amount of money to withdraw: ";
            cin >> amount;
        }
   }
    if (amount > 0 && amount <=10000)
        balance -= amount;
    else
        cout << "try again later"<<endl;
    
    cout << "Your Current Balance: $" << balance << endl;
}

void deposit(long long balance) {
    long long amount;
    cout << "Current Balance: $" << balance << endl;
    cout << "Enter amount of money to deposit: ";
    cin >> amount;
    for (int i = 0; i < 3; i++) {
        if (amount < 0 ) {
            cout << "Invalid, enter positive number " << endl;
            cout << "Enter amount of money to deposit: ";
            cin >> amount;
        }
    }
    if (amount > 0)
        balance += amount;
    else
        cout << "try again later" << endl;
    
    cout << "Your Current Balance: $" << balance << endl;
}
int main() {
    money(10000);
    deposit(10000);
    return 0;
}
