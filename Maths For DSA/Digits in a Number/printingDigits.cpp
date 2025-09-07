#include<iostream>
using namespace std;

void printDigits(int n){
    int count = 0;
    while(n>0){
        count++;
        cout << n%10 << " ";
        n = n/10;
    }
    cout << endl;
    cout << "The number of digits are : " << count << endl;
}

int main(){
    int n = 25678;
    printDigits(n);
    return 0;
}