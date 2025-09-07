#include<iostream>
using namespace std;

int main(){
    int nums[] = {1,2,3,4};
    int n = 4;
    int product = 1;
    int ans[4];  // We can also initialize our ans as a vector --> vector<int> ans(n,1) {of size n with each value 1}
    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(j!=i){
                product = product*nums[j];
            }
        }
        ans[i] = product;
        product = 1;
        cout << ans[i] << "\t";
    }
    return 0;
}