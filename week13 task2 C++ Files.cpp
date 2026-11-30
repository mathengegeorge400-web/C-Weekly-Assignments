// George Mraguri
// CT101/G/29066/25
// Week 13 Task 2: Read student records from a binary file
#include <iostream>
#include <fstream>
using namespace std;

// Structure to hold one student record
struct Student {
    char name[50];
    char regNo[20];
    double marks;
};

int main() {
    Student s;

    // Open the binary file for reading
    ifstream file("results.dat", ios::binary);

    // Read one record at a time until the end of the file
    while (file.read((char*)&s, sizeof(s))) {
        cout << "Name: " << s.name << "  Marks: " << s.marks << endl;
    }

    file.close();      // close the file
    return 0;
}