#include <iostream>
using namespace std;
int main(){
    int c = 0, v = 0;
    string str;

    cout << "Enter your word: ";
    getline(cin, str);

    

    for(int i = 0; i < str.size(); i++){
        if(str[i] == 'a' || str[i] == 'e' || str[i] == 'i' || str[i] == 'o' || str[i] == 'u'){
            v++;
        }
        else{
            c++;
        }
    }
    cout << "Number of vowels : " << v << endl;
    cout << "Number of consonants : "<< c << endl;
}