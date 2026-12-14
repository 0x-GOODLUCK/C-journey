#include <iostream>
using namespace std;
int main(){
    int n1, n2, result = 1;
    cout << "Enter your number: ";
    cin >> n1;
    cout << "Enter the power: ";
    cin >> n2;


    for(int i = 0; i < n2; i++){
        result *= n1;
    }
        cout << "Result is : " << result;
}