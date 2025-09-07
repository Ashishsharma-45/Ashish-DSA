#include<iostream>
#include<vector>
using namespace std;

void printSubsets(vector<int> &arr, vector<int> &ans, int i, vector<vector<int>> &allSubsets){
    int n = arr.size();
    
    if(n == i){
        allSubsets.push_back({ans});
        return;
    }

    //inclusion case
    ans.push_back(arr[i]);
    printSubsets(arr,ans,i+1,allSubsets);

    ans.pop_back();  // that is the case of backtracking

    //exclusion case
    printSubsets(arr,ans,i+1,allSubsets);
}

int main(){
    vector<int> arr = {1,2,3};
    vector<int> ans;
    vector<vector<int>> allSubsets;
    printSubsets(arr,ans,0,allSubsets);

    for(int i=0; i<allSubsets.size(); i++){
        for(int j=0; j<allSubsets[i].size(); j++){
            cout << allSubsets[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}