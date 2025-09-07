#include<iostream>
#include<vector>
using namespace std;

int subarraySum(vector<int>& nums, int target){
    int n = nums.size();
    int ans = 0;

    for(int i=0; i<n; i++){
        int sum = 0;
        for(int j=i; j<n; j++){
            sum += nums[j];
            if(sum == target) ans++;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {9,4,20,3,10,5};
    int target = 33;

    cout << subarraySum(arr,target);
    return 0;
}