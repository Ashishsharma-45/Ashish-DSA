#include<iostream>
#include<unordered_map>
#include<vector>
using namespace std;

vector<int> usingMap(int arr[], int n, int target){
    vector<int> ans;
    unordered_map<int,int> m;
    for(int i=0; i<n; i++){
        int first = arr[i];
        int second = target - first;
        if(m.find(second) != m.end()){
            ans.push_back(i);
            ans.push_back(m[second]);
            break;
        }
        m[first] = i;   //Inserting first value & its index in the map if the second value isn't found in the map
    }
    return ans;
}

int main(){
    int arr[] = {5,2,11,7,15};
    int n = 5;
    int target = 9;

    vector<int> ans = usingMap(arr, n, target);

    for(int val : ans){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}