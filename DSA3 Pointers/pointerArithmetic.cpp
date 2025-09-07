#include<iostream>
using namespace std;

int main(){
    int a = 10;
    int* ptr = &a;
    cout << ptr << endl;
    ptr++;  // --> +1 in pointer is +1 of size of datatype you are using of pointer (int --> +4)
    cout << ptr << endl; 
    
    ptr += 4;  // --> +16 bytes
    cout << ptr << endl;  
    int arr[] = {1,2,3,4};
    cout << *arr << endl;
    cout << *(arr+1) << endl;
    cout << *(arr+2) << endl;
    
    // We can't add two pointers but we can subtract it
    int* ptr2;  // 100
    int* ptr3 = ptr2 + 2;  // 108
    cout << ptr3-ptr2 << endl;  // print 2 i.e., the no. of blocks there can be present between these two pointer
    cout << (ptr3 < ptr2) << endl; // will print 0 as this relation is false
    return 0;
}