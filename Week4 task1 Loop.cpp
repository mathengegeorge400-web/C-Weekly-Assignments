// George Muraguri
// CT101/G/29066/25
// Week 4 Task 1: Employee Bonus System using a for loop
#include <iostream>
using namespace std;

int main() {
    string name;
    double salary, bonus, total;

    // The for loop repeats the steps for 5 employees
    for (int i = 1; i <= 5; i++) {
        cout << "\nEmployee " << i << endl;
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter basic salary: ";
        cin >> salary;

        bonus = 0.05 * salary;         // Bonus = 0.05 x Basic Salary
        total = salary + bonus;        // Total = Basic Salary + Bonus

        // Display the report for this employee
        cout << "Name: " << name << endl;
        cout << "Basic salary: " << salary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total salary: " << total << endl;
    }
    return 0;
}