#include <iostream>
using namespace std;

void money(long long balance) {
    long long amount;
    cout << "Current Balance: $" << balance << endl;
    cout << "Enter amount of money to withdraw: ";
    cin >> amount;
    if (amount <= 0)
        cout << "Invalid, enter positive number";
    else
        balance -= amount;
    
    cout << "Your Current Balance: $" << balance << endl;
}

void deposit(long long balance) {
    long long amount;
    cout << "Current Balance: $" << balance << endl;
    cout << "Enter amount of money to deposit: ";
    cin >> amount;
    if (amount <= 0)
        cout << "Invalid, enter positive number";
    else
        balance += amount;
    cout << "Your Current Balance: $" << balance << endl;
}
int main() {
    money(10000);
    deposit(10000);
    return 0;
}