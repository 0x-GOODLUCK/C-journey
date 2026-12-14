#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
int main(){
    int guess = 0;

    srand(time(0));
    int random = rand()%100 + 1;
    cout << random;

    do{
        cout <<"Enter a number b/w 0 - 100 : ";
        cin >> guess;

        if(guess > random ){
            cout << "Too High\n";
        }else if(guess < random ){
            cout << "Low Low\n";
        }else {
            cout << "CONGRATS !! You guess the Right Number\n";
        }
    }while( guess != random);



return 0;
}