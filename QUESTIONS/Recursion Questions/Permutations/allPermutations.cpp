#include<iostream>
#include<vector>
using namespace std;

void getPermutations(vector<int> &arr,int idx, vector<vector<int>> &allPermutations){
    if(idx == arr.size()){
        allPermutations.push_back({arr});
        return;
    }

    for(int i=idx; i<arr.size(); i++){
        swap(arr[idx],arr[i]);
        getPermutations(arr,idx+1,allPermutations);
        swap(arr[idx],arr[i]);
    }
}

int main(){
    vector<int> arr = {1,2,3};
    vector<vector<int>> ans;

    getPermutations(arr,0,ans);
    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}