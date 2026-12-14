/* Q1. If-else and Conditional Operator, Write a C++ program to check          
whether a given number is Positive, Negative, or Zero using                           
if-else. Then rewrite the same logic using the conditional                               
(ternary) operator ?: for checking only Positive or Negative. */

#include <iostream>                        // Sanjeev Kumar
using namespace std;                       // CRN : 2615306 
                                           // Section: CSE2
int main() {
    int num;

    cout << "Enter a number: ";
    cin >> num;

    // Using if-else
    if (num > 0) {
        cout << "Using if-else: The number is Positive." << endl;
    }
    else if (num < 0) {
        cout << "Using if-else: The number is Negative." << endl;
    }
    else {
        cout << "Using if-else: The number is Zero." << endl;
    }
    // Using ternary operator
    cout << "Using ternary operator: "
         << (num < 0 ? "Negative" : "Positive") << endl;

    return 0;
} 