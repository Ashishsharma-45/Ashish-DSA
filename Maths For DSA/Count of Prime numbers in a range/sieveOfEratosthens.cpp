#include<iostream>
#include<vector>
using namespace std;

int countPrimes(int N){
    vector<bool> isPrime(N+1,true);
    int count = 0;
    for(int i=2; i<=N; i++){
        if(isPrime[i]){
            count++;
            for(int j=i*2; j<=N; j=j+i){
                isPrime[j] = false;
            }
        }
    }
    return count;
}

int main(){
    int N;
    cout << "Enter a number : ";
    cin >> N;
    cout << countPrimes(N) << endl;
    return 0;
}