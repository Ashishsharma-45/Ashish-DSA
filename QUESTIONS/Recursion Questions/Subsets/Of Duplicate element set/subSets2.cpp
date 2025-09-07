#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void allSubsets(vector<int>& nums, vector<int>& ans, int i, vector<vector<int>>& powerSet){
        if(i == nums.size()){
            powerSet.push_back({ans});
            return;
        }

        ans.push_back(nums[i]);
        allSubsets(nums,ans,i+1,powerSet);

        ans.pop_back();

        int idx = i+1;
        while(idx < nums.size() && nums[idx] == nums[idx-1]){
            idx++;
        }
        allSubsets(nums,ans,idx,powerSet);
    }

    int main(){
        vector<int> nums = {1,2,2};
        sort(nums.begin(),nums.end());
        vector<int> ans;
        vector<vector<int>> powerSet;

        allSubsets(nums,ans,0,powerSet);

        for(int i=0; i<powerSet.size(); i++){
            for(int j=0; j<powerSet[i].size(); j++){
                cout << powerSet[i][j] << " ";
            }
            cout << endl;
        }
        return 0;
    }