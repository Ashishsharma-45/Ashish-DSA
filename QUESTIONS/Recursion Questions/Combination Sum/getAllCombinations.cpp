#include<iostream>
#include<vector>
#include<set>
using namespace std;

set<vector<int>> s;

void getAllCombinations(vector<int> &arr, int idx, vector<int> &combination, vector<vector<int>> &ans, int tar){
    if(idx == arr.size() || tar < 0) return;

    if(tar == 0){
        if(s.find(combination) == s.end()){
            ans.push_back({combination});
            s.insert(combination);
        }
        return;
    }


    combination.push_back(arr[idx]);

    getAllCombinations(arr,idx+1,combination,ans,tar-arr[idx]);  // call for single inclusion
    getAllCombinations(arr,idx,combination,ans,tar-arr[idx]);  // call for multiple inclusion therfor idx is same (not upgraded)

    combination.pop_back(); // backtracking for exclusion waala case

    getAllCombinations(arr,idx+1,combination,ans,tar);
}

int main(){
    vector<int> arr = {2,3,5};
    int target = 8;

    vector<int> combination;
    vector<vector<int>> ans;

    getAllCombinations(arr,0,combination,ans,target);

    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}