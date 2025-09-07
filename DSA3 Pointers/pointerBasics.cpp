#include<iostream>
using namespace std;

int main(){
    int a = 11;
    int* ptr = &a;        // int data type pointer
    cout << ptr << endl;
    cout << &a << endl;

    float b = 10.24;      // float data type pointer
    float* ptr2 = &b;
    cout << ptr2 << endl;
    cout << &b << endl;

    // Pointer to pointer --> storing address of a pointer(ptr) in another pointer(ptr3)
    int ** ptr3 = &ptr;
    cout << &ptr << endl;
    cout << ptr3 << endl;

    // Derefence operator
    cout << *(&a) << endl;
    cout << *(ptr) << endl;
    cout << *(ptr3) << ", " << *(&ptr) << ", " << &a  << ", " << ptr << endl; // all are equal 
    cout << **(ptr3) << endl;  // value of a
    
    // NULL Pointer
    int* ptr4;  // --> we didn't assign any value to the pointer so it will get any garbage value 
    cout << ptr4 << endl; 
    int* ptr5 = NULL; // --> now simply it will get 0 value instead of garbge value and we can't derefrence this bcz it is null we are trying to access the value which didn't even exist
    cout << ptr5 << endl;
    return 0;
}