#include<iostream>
using namespace std;

int gcdRecurrsion(int a,int b){  // assuming that a is bigger
    if(b==0) return a;
    return gcdRecurrsion(b, a%b);
}

int main(){
    int a=20, b=28;
    cout << gcdRecurrsion(a,b) << endl;
    return 0;
}