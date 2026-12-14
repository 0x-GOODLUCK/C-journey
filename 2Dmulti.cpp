#include <iostream>
using namespace std;
// FOR ELEMENT WISE 2D Multiplication
int main(){
    int rows, row2, cols, cols2;
    cout << "Enter the number of row of first matrix : ";
    cin >> rows;
    cout << "Enter the numbers of cols of first matrix : ";
    cin >> cols;

    int mat[rows][cols];
    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            cin >> mat[i][j];
        }
        cout << endl;
    }
    cout << "Your first matrix is : \n";
    for(int i = 0; i < rows ; i++){
        for(int j =0; j < cols; j++){
            cout << mat[i][j] << " ";
        }
        cout << endl;
    }
    cout << "Enter no. of rows of your 2nd matrix : ";
    cin >> row2;
    cout << "Enter no. of columns of your 2nd matrix : ";
    cin >> cols2;

    int mat2[row2][cols2];
    for(int i = 0; i < row2; i++){
        for(int j = 0; j < cols2; j++){
            cin >> mat2[i][j];
        }
        cout << endl;
    }
    cout << "Your 2nd matrix is : \n";
    for(int i = 0; i < row2 ; i++){
        for(int j =0; j < cols2; j++){
            cout << mat2[i][j] << " ";
        }
        cout << endl;
    }

    cout << "Multiplication of 2 matrix is : \n";

    for(int i = 0; i < rows; i++){
        for(int j = 0; j < cols; j++){
            int Result = mat[i][j] * mat2[i][j];
            cout << Result << " ";
        }
        cout << endl;
        
    }


return 0;
}