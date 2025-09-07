#include<iostream>
using namespace std;

int euclidsAlgorithm(int a, int b){
    int gcd = 1;
    while(a!=b){
        if(a>b){
            a = a-b;
        } else {
            b = b-a;
        }
    }
    if(a==b) gcd = a;
    return gcd;
}

int main(){
    int a=20, b=28;
    cout << euclidsAlgorithm(a,b) << endl;
    return 0;
}