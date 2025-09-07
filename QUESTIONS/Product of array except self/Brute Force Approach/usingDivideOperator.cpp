#include<iostream>
using namespace std;
// we have to return an array with product of its each term without seelf one.
int main(){
    int nums[] = {1,2,3,4};
    int n = 4;
    int product = 1;
    int ans[4];
    for(int i=0; i<n; i++){
        product = product*nums[i];
    }
    for(int j=0; j<n; j++){
        ans[j] = product/nums[j];
        cout << ans[j] << "\t";
    }
    return 0;
}