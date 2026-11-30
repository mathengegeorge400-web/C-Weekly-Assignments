// George Muraguri
// CT101/G/29066/25
// Week 13 Task 1: Store borrowed book titles in a text file
#include <iostream>
#include <fstream>       // needed for file handling
using namespace std;

int main() {
    string title;

    cout << "Enter book title: ";
    getline(cin, title);      // getline lets the title have spaces

    // ios::app = append mode, so old records are NOT deleted
    ofstream file("borrowed_books.txt", ios::app);

    file << title << endl;    // write the title on its own line
    file.close();             // close the file

    cout << "Title stored successfully" << endl;    // confirmation message
    return 0;
}