#include<iostream>
#include<vector>
using namespace std;

// space complexity = O(1) & time complexity = O(n)

int main(){
    int nums[] = {1,2,3,4};
    int n = 4;
    vector<int> ans(4,1);

    // directly multiplying prefix into the ans
    for(int i=1; i<n; i++){
        ans[i] = ans[i-1]*nums[i-1];
    }

    // Updating Suffix directly into the ans
    int suffix = 1;
    for(int i=n-2; i>=0; i--){
        suffix = suffix*nums[i+1];
        ans[i] = ans[i]*suffix;
    }

    //returning ans
    for(int i=0; i<n; i++){
        cout << ans[i] << "\t";
    }

    return 0;
}