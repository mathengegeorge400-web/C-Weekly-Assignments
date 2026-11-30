//George Muraguri
// CT101/G/29066/25
// Week 12 Task 1: Hospital Management System (Abstraction)
#include <iostream>
using namespace std;

// Abstract class: it has a pure virtual function, so you cannot create an object of it
class MedicalStaff {
protected:               // protected: the derived classes can use these
    string name;
    int id;

public:
    // Pure virtual function (= 0): each derived class MUST write its own version
    virtual double calculateSalary() = 0;

    // Normal (non-virtual) function shared by all staff
    void displayDetails() {
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
    }
};

// Derived class Doctor
class Doctor : public MedicalStaff {
    double basic, allowance;

public:
    // Constructor to set the values
    Doctor(string n, int i, double b, double a) {
        name = n;
        id = i;
        basic = b;
        allowance = a;
    }

    // Doctor salary = basic salary + allowance
    double calculateSalary() {
        return basic + allowance;
    }
};

// Derived class Nurse
class Nurse : public MedicalStaff {
    double basic, overtime;

public:
    // Constructor to set the values
    Nurse(string n, int i, double b, double o) {
        name = n;
        id = i;
        basic = b;
        overtime = o;
    }

    // Nurse salary = basic salary + overtime pay
    double calculateSalary() {
        return basic + overtime;
    }
};

int main() {
    Doctor d("Mwangi", 101, 150000, 30000);
    Nurse n("Achieng", 202, 60000, 8000);

    MedicalStaff *ptr;      // base class pointer

    // The same call gives a different salary depending on the object
    ptr = &d;
    ptr->displayDetails();
    cout << "Salary: " << ptr->calculateSalary() << endl;

    ptr = &n;
    ptr->displayDetails();
    cout << "Salary: " << ptr->calculateSalary() << endl;
    return 0;
}