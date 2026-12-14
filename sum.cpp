#include <iostream>
using namespace std;
int main(){
    int n, factor = 1, count = 0;
    cin >> n;

    for(int i = 1; i <= n ; i++){
       if(factor = n % i == 0){
        count++;
       }
    }
    if(count <= 2){
    cout << "Prime number ";
    }
    
    else{
        cout << "Not prime number";
    }
}