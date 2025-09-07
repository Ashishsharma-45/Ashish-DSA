#include<iostream>
#include<vector>
#include<unordered_map>
using namespace std;

int subarraySum(vector<int>& nums, int target){
    int n = nums.size();
    int ans = 0;

    vector<int> prefixSum(n,0);
    prefixSum[0] = nums[0];
    for(int i=1; i<n; i++){
        prefixSum[i] = prefixSum[i-1] + nums[i];
    }

    unordered_map<int,int> m; // we will store prefixSum and it's frequency
    for(int j=0; j<n; j++){

        if(prefixSum[j] == target) ans++;


        int val = prefixSum[j] - target;
        if(m.find(val) != m.end()){
            ans += m[val];
        }
        if(m.find(prefixSum[j]) == m.end()){
            m[prefixSum[j]] = 0;
        }
        m[prefixSum[j]]++;
    }
    return ans;
}

int main(){
    vector<int> arr = {9,4,20,3,10,5};
    int target = 33;

    cout << subarraySum(arr,target);
    return 0;
}