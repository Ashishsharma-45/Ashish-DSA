#include<iostream>
using namespace std;

int main(){
    int arr[4] = {1,2,3,4};
    int n = sizeof(arr)/sizeof(int);  // you know we can't direct access the size of array we have to define it unlike vector --> in vector we can directly acces the size of vector like vec.size();

    int matrix[4][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    int row = 4;  
    int column = 3;

    cout << matrix[2][1] << endl; // Accessing element at row2 and column1

    
    return 0;
}