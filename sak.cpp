#include <iostream>
using namespace std;
int main(){
    char ch;
    cout << "Enter your first character to print ";
    cin >> ch;
    char ch2;
    cout << "Enter your last character to print ";
    cin >> ch2;

    cout << "Your characters are : ";
    for(char i = ch; i <= ch2; i++){
        cout << i << " ";
    }
}