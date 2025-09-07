#include<iostream>
using namespace std;

int gcdOf3Numbers(int a, int b){
    int gcd = 1;
    for(int i=1; i<=min(a,b); i++){
        if(a%i == 0 && b%i == 0){
            gcd = i;
        }
    }
    return gcd;
}

int main(){
    int a = 12, b = 12;
    cout << gcdOf3Numbers(a,b) << endl;
    return 0;
}