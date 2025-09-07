#include<iostream>
#include<vector>
using namespace std;

// space complexity = O(n) = time complexity

int main(){
    int nums[] = {1,2,3,4};
    int n = 4;
    vector<int> ans(4,0);
    vector<int> prefixProduct(4,1);
    vector<int> suffixProduct(4,1);

    // Updating prefix
    for(int i=1; i<n; i++){
        prefixProduct[i] = prefixProduct[i-1]*nums[i-1];
    }

    // Updating Suffix
    for(int i=n-2; i>=0; i--){
        suffixProduct[i] = suffixProduct[i+1]*nums[i+1];
    }

    // Updating ans
    for(int i=0; i<n; i++){
        ans[i] = prefixProduct[i]*suffixProduct[i];
        cout << ans[i] << "\t";
    }

    return 0;
}