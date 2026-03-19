#include <iostream>
using namespace std;

void money(int balance) {
    int amount;
    cout << "Current Balance: $" << balance << endl;
    cout << "Enter amount of money to withdraw: ";
    cin >> amount;

    balance -= amount;
    cout << "Your Current Balance: $" << balance << endl;
}

void deposit(int balance) {
    int amount;
    cout << "Current Balance: $" << balance << endl;
    cout << "Enter amount of money to deposit: ";
    cin >> amount;

    balance += amount;
    cout << "Your Current Balance: $" << balance << endl;
}
int main() {
    money(10000);
    deposit(10000);
    return 0;
}