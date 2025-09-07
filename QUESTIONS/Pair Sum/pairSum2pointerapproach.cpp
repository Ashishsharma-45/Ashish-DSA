#include<iostream>
#include<vector>
using namespace std;

vector<int> pairSum2PointerApproach(vector<int> nums, int target){
    int size = nums.size();
    vector<int> ans;

    int i=0 , j=size-1;
    while(i<j){
        if(nums[i]+nums[j] < target){
            i++;
        } else if(nums[i]+nums[j] > target){
            j--;
        } else {
            ans.push_back(nums[i]);
            ans.push_back(nums[j]);
            return ans;
        }
    }
    return ans;  // If the sum didn't found then return nothing. 
}

int main(){
    vector<int> nums = {2,7,11,19};
    int size = nums.size();

    int target;
    cout << "Enter a target number : ";
    cin >> target;

    vector<int> ans = pairSum2PointerApproach(nums , target);
    cout << "values whose sum leads to the desired sum : " << ans[0] << "," << ans[1] << endl;
    return 0;
}