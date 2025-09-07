#include<iostream>
using namespace std;

int howManyPrime(int N){
    int count = 0;
    for(int i=2; i<=N; i++){
        bool isPrime = true;
        for(int j=2; j*j<=i; j++){
            if(i%j == 0){
                isPrime = false;
                break;
            }
        }
        if(isPrime){
            cout << i << " ";
            count++;
        }
    }
    cout << endl;
    cout << "Total count of prime numbers are : ";
    return count;
}

int main(){
    // Range is 2 to N
    int N;
    cout << "Enter a number : ";
    cin >> N;
    
    cout << howManyPrime(N) << endl;
    return 0;
}