/* Q2. switch Statement (Menu-Driven Grading System), Write a C++ program using a switch statement that takes
marks (0-100) as input and displays the grade based on the following criteria: Marks >= 90 -> 'A', 80-89 -> 'B',
70-79 -> 'C', 60-69 -> 'D', below 60 -> 'F'. (Hint: convert the range into a single-digit case value by dividing marks by 10.) */

#include <iostream>                        // Sanjeev Kumar
using namespace std;                       // CRN : 2615306   Section: CSE2

int main() {
    int marks;

    cout << "Enter marks: ";
    cin >> marks;

    if (marks < 0 || marks > 100) {
        cout << "Invalid marks";
    }
    else {
        switch (marks / 10) {
            case 10:
            case 9:
                cout << "Grade: A";
                break;

            case 8:
                cout << "Grade: B";
                break;

            case 7:
                cout << "Grade: C";
                break;

            case 6:
                cout << "Grade: D";
                break;

            default:
                cout << "Grade: F";
        }
    }

    return 0;
}