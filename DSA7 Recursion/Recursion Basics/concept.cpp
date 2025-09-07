#include<iostream>
using namespace std;

void printNums(int n){  // printing numbers from n to 1 using recursion
    if(n == 1){  // base case
        cout << "1\n";
        return;
    }

    cout << n << " ";
    printNums(n-1);
}

// print factorial of n using recursion
int printFactorial(int n){
    if(n == 0){
        return 1;
    }

    return n * printFactorial(n-1);
}

// print sum of n numbers
int sumNums(int n){
    if(n == 1){
        return 1;
    }
    return n + sumNums(n-1);
}

int main(){
    printNums(4);
    cout << printFactorial(4) << endl;
    cout << sumNums(4);
    return 0;
}