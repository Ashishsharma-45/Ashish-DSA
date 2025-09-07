#include<iostream>
#include<vector>
#include<set>
#include<algorithm>
using namespace std;

vector<vector<int>> threeSum(vector<int>& nums){
    vector<vector<int>> ans;
    int n = nums.size();
    set<vector<int>> uniqueTriplets;
    int a,b,c;
    for(int i=0; i<n; i++){
        a = nums[i];
        set<int> s;
        for(int j=i+1; j<n; j++){
            b = nums[j];
            c = -(a+b);
            if(s.find(c) != s.end()){
                vector<int> triplets = {a,b,c};
                sort(triplets.begin(),triplets.end());
                uniqueTriplets.insert(triplets);
            }
            s.insert(b);
        }
    }
    ans.assign(uniqueTriplets.begin(),uniqueTriplets.end());
    // for (vector<int> triplet : uniqueTriplets) {   // didn't get this ??
    // ans.push_back(triplet);
    // }

    // or we can asign like this vector<vector<int>> ans(uniqueTriplets.begin(),uniqueTriplets.end());

    return ans;
}

int main(){
    vector<int> nums = {-1,0,1,-1,2,4};

    vector<vector<int>> ans = threeSum(nums);
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}