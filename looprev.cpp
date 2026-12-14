#include <iostream>
using namespace std;
int main(){

int n;
cout << "Enter a number : ";
cin >> n;

// JUGAAD;
while( n> 0){
    int lastD = n % 10;
    cout << lastD;
    n = n/10;
}



}