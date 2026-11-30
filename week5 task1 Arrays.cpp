// George Muraguri
// CT101/G/29066/25
// Week 5: Hotel Management System using 1D, 2D and 3D arrays
#include <iostream>
#include <cstdlib>       // needed for rand()
using namespace std;

int main() {
    // ----- 1D array: weekly revenue (7 days) -----
    double revenue[7];
    double total = 0;

    // Loop to input the revenue for each day and add it to the total
    for (int i = 0; i < 7; i++) {
        cout << "Enter revenue for day " << i + 1 << ": ";
        cin >> revenue[i];
        total = total + revenue[i];
    }
    cout << "Total weekly revenue: " << total << endl;
    cout << "Average daily revenue: " << total / 7 << endl;

    // ----- 2D array: one branch (5 floors, 10 rooms each) -----
    // 1 = occupied, 0 = vacant
    int occupancy[5][10];

    // Outer loop = floors, inner loop = rooms
    for (int f = 0; f < 5; f++) {
        for (int r = 0; r < 10; r++) {
            occupancy[f][r] = rand() % 2;     // random value, either 0 or 1
        }
    }

    // Count the occupied and vacant rooms on each floor
    for (int f = 0; f < 5; f++) {
        int occupied = 0;
        for (int r = 0; r < 10; r++) {
            if (occupancy[f][r] == 1)
                occupied++;
        }
        cout << "Floor " << f + 1 << ": Occupied = " << occupied
             << ", Vacant = " << 10 - occupied << endl;
    }

    // ----- 3D array: 3 branches, 5 floors, 10 rooms -----
    int chain[3][5][10];
    int totalOccupied = 0;

    // Three loops: branches, floors, rooms
    for (int b = 0; b < 3; b++) {
        for (int f = 0; f < 5; f++) {
            for (int r = 0; r < 10; r++) {
                chain[b][f][r] = rand() % 2;      // random 0 or 1
                if (chain[b][f][r] == 1)
                    totalOccupied++;              // count occupied rooms
            }
        }
    }
    cout << "Total occupied rooms in all branches: " << totalOccupied << endl;
    return 0;
}