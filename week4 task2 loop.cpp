// George Muraguri
// CT101/G/29066/25
// Week 4 Task 2: Savings Withdrawal System using a while loop
#include <iostream>
using namespace std;

int main() {
    double balance, amount;

    cout << "Enter account balance: ";
    cin >> balance;

    // The loop keeps running while the balance is above zero
    // (so it stops when the balance becomes zero)
    while (balance > 0) {
        cout << "Enter amount to withdraw: ";
        cin >> amount;

        // Stop if the withdrawal is more than the balance
        if (amount > balance) {
            cout << "Insufficient balance" << endl;
            break;                     // leaves the loop
        }

        balance = balance - amount;    // deduct the amount
        cout << "Remaining balance: " << balance << endl;
    }
    return 0;
}