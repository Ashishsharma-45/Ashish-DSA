#include<iostream>
using namespace std;

bool isArmstrong(int n){
    int copyN = n;
    int digit;
    int sumOfDigits = 0;
    while(n > 0){
        digit = n%10;
        sumOfDigits = sumOfDigits + (digit*digit*digit);
        n = n/10;
    }
    if(sumOfDigits == copyN){
        return true;
    } else {
        return false;
    }
}

int main(){
    int n = 153;
    cout << isArmstrong(n);
    return 0;
}