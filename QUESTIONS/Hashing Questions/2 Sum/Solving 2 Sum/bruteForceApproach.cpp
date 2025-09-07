#include<iostream>
#include<vector>
using namespace std;

vector<int> _2Sum(int arr[], int n, int target){
    vector<int> ans;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i]+arr[j]==target){
                ans.push_back(i);
                ans.push_back(j);
                break;
            }
        }
    }
    return ans;
}

int main(){
    int arr[] = {5,2,11,7,15};
    int n = 5;
    int target = 9;

    vector<int> ans = _2Sum(arr,n,target);
    for(int val : ans){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}