#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;

vector<vector<int>> fourSum(vector<int>& nums, int target){
    int n = nums.size();
    
}

int main(){
    vector<int> nums = {-2,-1,-1,1,1,2,2};
    int target = 0;

    vector<vector<int>> ans = fourSum(nums,target);
    for (int i = 0; i < ans.size(); i++) {
        for (int j = 0; j < ans[i].size(); j++) {
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}