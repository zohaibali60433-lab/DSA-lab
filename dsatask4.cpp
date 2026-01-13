#include <iostream>
using namespace std;

int main() {
    const int SIZE = 10;  
    int rollNo[SIZE] = {101, 102, 103, 104, 105, 106, 107, 108, 109, 110};
    int pf[SIZE]  = {85, 75, 90, 60, 95, 80, 70, 88, 92, 77};
    int oop[SIZE] = {80, 65, 85, 55, 90, 78, 72, 91, 89, 69};
    int dsa[SIZE] = {82, 70, 87, 58, 94, 76, 68, 84, 90, 73};

    int searchRoll;
    cout << "Enter Roll Number to Search: ";
    cin >> searchRoll;
    int index = -1;
    for (int i = 0; i < SIZE; i++) {
    if (rollNo[i] == searchRoll) 
    index = i;
    break;
    }
    }

    if (index !=-1)
   { 
	int total = pf[index] + oop[index] + dsa[index];
    float percentage = (total / 300.0) * 100;
    cout << "\nRecord Found!\n";
	cout << "Roll Number: " << rollNo[index] << endl;
    cout << "PF Marks: " << pf[index] << endl;
    cout << "OOP Marks: " << oop[index] << endl;
    cout << "DSA Marks: " << dsa[index] << endl;
    cout << "Total Marks: " << total << " / 300" << endl;
    cout << "Percentage: " << percentage << "%" << endl;
    } 
    else {
    cout << "\nRecord Not Found!" << endl;
    }

    return 0;
}