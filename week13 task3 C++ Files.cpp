// George Muraguri
// CT101/G/29066/25
// Week 13 Task 3: Calculate the total sales from a file
#include <iostream>
#include <fstream>
using namespace std;

int main() {
    double amount, total = 0;

    // Open the file for reading
    ifstream file("sales.txt");

    // Read each transaction and add it to the total
    while (file >> amount) {
        total = total + amount;
    }

    file.close();      // close the file after reading

    cout << "Total sales for the day: " << total << endl;
    return 0;
}