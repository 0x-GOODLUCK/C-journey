#include <iostream>
using namespace std;
int main(){
    string name;
    string reverse;
    cout << "Enter your word : ";
    getline(cin, name);

    cout << "Your Word is " << name << endl;

    for(int i = name.size()-1; i >= 0; i--){
        reverse += name[i];
    }
    if( reverse == name){
        cout << "Your Word is Palindrone " << reverse;
    }
    else {
        cout << "Your word is not Palindrone ";
    }
}