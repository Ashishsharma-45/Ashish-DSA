#include<iostream>
using namespace std;

int main(){
    char str[100];
    cout << "Enter a String : ";
    cin >> str;   // cin will input the string till the space, hence a sentence can't be taken as a input using cin

    cout << str << endl;
    return 0;
}