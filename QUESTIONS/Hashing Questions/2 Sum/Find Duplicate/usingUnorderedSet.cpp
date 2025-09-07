#include<iostream>
#include<unordered_set>
#include<vector>
using namespace std;

// We are given an array of size n with range of elements from 1 to n;

int findDuplicate(vector<int> arr){
    int ans;
    int n = arr.size();
    unordered_set<int> s;
    for(int i=0; i<n; i++){
        if(s.find(arr[i]) != s.end()){
            ans = arr[i];
        }
        s.insert(arr[i]);
    }
    return ans;
}

int main(){
    vector<int> nums = {1,3,4,2,2};

    cout << findDuplicate(nums) << endl;
    return 0;
}