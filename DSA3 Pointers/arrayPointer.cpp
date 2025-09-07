#include<iostream>
using namespace std;

int main(){
    int arr[] = {1,2,3,4,5};
    cout << arr << endl;  // --> it will print the address of value at 0th index
    cout << *arr << endl; // can be verified --> will print value at 0th index(1)
    cout << &arr[0] << ", " << arr << endl;  // both are same
    cout << &arr[1] << endl;
    cout << &arr[2] << endl;  // value is increasing by 4 bytes --> you know that why
    cout << &arr[3] << endl;
    return 0;
}