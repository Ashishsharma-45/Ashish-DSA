#include<iostream>
using namespace std;

int reverseNumber(int n){
    int rem = 0;
    int revNum = 0;
    while(n != 0){
        rem = n%10;
        if(revNum > INT_MAX/10 || revNum < INT_MIN/10){
            return 0;
        }
        revNum = revNum*10 + rem;
        n = n/10;
    }
    return revNum;
}

bool isPallindrome(int n){
    if(n == reverseNumber(n)){
        return true;
    } else {
        return false;
    }
}

int main(){
    int n = 34543;
    cout << isPallindrome(n) << endl;
    return 0;
}