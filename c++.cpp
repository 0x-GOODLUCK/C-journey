#include <iostream>
using namespace std;
int main(){
int n;
cout << "Enter the size of array : ";
cin >> n;
int arr[n];
int size = sizeof(arr) / sizeof(arr[0]);
cout << "The size of array : " << size <<endl;

cout << "Enter the elements of array : ";

for(int i = 0; i < n; i++){
	cin >> arr[i];
}
for(int i = 0; i < n; i++){
	cout << arr[i] << " ";
}


}