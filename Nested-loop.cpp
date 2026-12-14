#include <iostream>
using namespace std;
    int main(){
        int n;
        cin >> n;
// Outer loop is resposible for Rows
        for(int i = 1; i <= n; i++){
            // inner loop is responsible for columns
            for( int j = 1; j <= n-1; j++){
                cout << "  ";
            }
            for( int j = 1; j <= i; j++){
                cout << "* ";
            }
            cout << endl;
        }



    }