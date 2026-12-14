#include <iostream>
using namespace std;
int main(){
    int last = 0, prev = 1, current;
    int n;
    cout << "Enter the no. of series : ";
    cin >> n;

    cout << "Fibnaacci Series : ";
    for(int i = 1; i <= n; i++){
        current = last + prev;
        cout << current << " ";
        last = prev;
        prev = current;

    }
}