#include <bits/stdc++.h>
using namespace std;

void f(vector<int>& nums, int t, vector<vector<int>> &ans, vector<int> &temp, int i){
    if(t==0 || i==nums.size()){
        if(t==0){
            ans.push_back(temp);
        }
    }

    if(nums[i]>=t){
        temp.push_back(nums[i]);
        f(nums,t-nums[i], ans, temp, i);
        temp.pop_back();
    }

    f(nums, t, ans, temp, i+1);
}

int main(){
    int n, t;
    vector<int> nums(n);
    cin>>n>>t;
    for(int i=0; i<n; i++){
        cin>>nums[i];
    }
    vector<vector<int>> ans;
    vector<int> temp;
    f(nums,t,ans,temp,0);

    for(auto &x:ans){
        for(auto y:x){
            cout<<y<<' ';
        }
        cout<<endl;
    }
}