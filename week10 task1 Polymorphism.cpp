//George Muraguri
// CT101/G/29066/25
// Week 10 Task 1: Payment System (Function Overloading)
// Overloading = same function name, different number of parameters
#include <iostream>
using namespace std;

class Payment {
public:
    // Cash payment: one parameter (amount)
    void processPayment(int amount) {
        cout << "Cash payment: " << amount << endl;
    }

    // Card payment: two parameters (amount and fee)
    void processPayment(int amount, int fee) {
        cout << "Card payment: " << amount + fee << endl;
    }

    // Mobile payment: three parameters (amount, fee and discount)
    void processPayment(int amount, int fee, int discount) {
        cout << "Mobile payment: " << amount + fee - discount << endl;
    }
};

int main() {
    Payment p;

    // The compiler chooses the correct function by the number of arguments
    p.processPayment(1000);            // cash
    p.processPayment(1000, 50);        // card
    p.processPayment(1000, 50, 100);   // mobile
    return 0;
}