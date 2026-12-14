#include <iostream>
using namespace std;
int main() {

    int n, sum = 0;
    cout << "Enter n : "; 
    cin >> n;

   
    while( n>0){
      int lastD = n % 10;
      sum += lastD;
      n /= 10; 
    }
    cout << "Sum is " << sum; 
      





}