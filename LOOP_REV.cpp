#include <iostream>
using namespace std;
int main(){
int n, rev = 0;

cout <<"Enter a number : ";
cin >> n;
int copy = n;

while(n > 0){
    int lastD = n % 10;
    rev = rev * 10 + lastD;
    n = n / 10;
}

cout <<"Reverse is " << rev << endl;

if ( rev == copy){
    cout << "Palindrone Number \n";
}else {
    cout << "Not a Palidrone Number \n";
}






}