#include<iostream>
using namespace std;
// How to initialize an array with a same value.

void printArry(int arr[] , int size){
    cout << "Printing the array" << endl;
    for(int i=0; i<size; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
    cout << "Printing done" << endl;
}


int main(){
    int number[10];
    int n = 10;
    for(int i=0; i<n; i++){
        number[i] = 1;
    }
    printArry(number,10);
    return 0;
}