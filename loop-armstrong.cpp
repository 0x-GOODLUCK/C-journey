#include <iostream>
#include <cmath>
using namespace std;
int main(){
    int n, count = 0;
    cout << "Enter a Number : ";
    cin >> n;
    int sum = 0;
    int copy = n;

    while(n > 0){
         count++;
         n = n / 10;
    }
    n = copy;
    while( n > 0){
        int lastD = n % 10;
        sum += pow(lastD, count);
    }

    cout << "Sum is " << sum << endl;

    if (copy == sum ){
        cout << "Armstrong Number\n";

    }else {
        cout << "Not An Armstrong Number\n";
    }

    return 0;
}