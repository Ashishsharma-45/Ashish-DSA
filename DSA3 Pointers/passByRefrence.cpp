#include<iostream>
using namespace std;

void changeA(int a){
    a = 20;
}

void changeAthroughPointer(int* ptr){
    *ptr = 20;   // i.e., assigning a(*ptr --> derefrence) to 20 here. 
}

void changeAthroughAlias(int &b){
    b = 20;
}

int main(){
    int a = 10;
    changeA(a);  // Here pass by value is occuring
    cout << a << endl; // It will print a = 10;

    changeAthroughPointer(&a);  // here pass by efrence occuring --> directly changing value of main function through another function
    cout << a << endl;  // 20

    changeAthroughAlias(a);
    cout << a << endl;  // 20
    return 0;
}