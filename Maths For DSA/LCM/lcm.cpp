#include<iostream>
using namespace std;

int gcdEuclidAlgorithm(int a, int b){
    while(a>0 && b>0){
        if(a>b){
            a = a%b;
        } else {
            b=b%a;
        }
    }
    if(a == 0) return b;
    return a;
}

int lcm(int a, int b){
    return (a*b)/gcdEuclidAlgorithm(a,b);
}

int main(){
    int a=20,b=28;
    cout << lcm(a,b) << endl;
    return 0;
}