#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    int expSum = 0;
    int n = 3;
    for(int i=1; i<=n*n; i++){
        expSum = expSum + i;
    }
    cout << expSum;
    return 0;
}
