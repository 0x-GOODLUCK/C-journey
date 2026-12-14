#include <iostream>
#include <ctime>
#include <cstdlib>
using namespace std;
    int main(){
        int guess = 0;
        
        srand(time(0));
        int random = rand()%10 + 1;

        do{
            cout <<"Enter a number b/w 0 - 10 : ";
            cin >> guess ;

            if( guess > random ){
                cout <<"Too high\n";
            }else if ( guess < random){
                cout << "Too Low\n";
            }else {
                cout << "Congrats !! You Guess the Number\n";
            }
        }while( guess != random);


            return 0;
}