#include<iostream>
using namespace std;

int fibonacciUsingRecursion(int n){   //TC is O(2^n) & SC is O(n);
    if(n == 0) return 0;
    if(n == 1) return 1;

    return fibonacciUsingRecursion(n-1) + fibonacciUsingRecursion(n-2);
}

int main(){
    cout << fibonacciUsingRecursion(8);
    return 0;
}