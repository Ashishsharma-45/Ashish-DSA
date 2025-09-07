#include<iostream>
#include<vector>
using namespace std;

int countInversion(vector<int> arr){
    int ans;
    int n = arr.size();
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            if(arr[i] > arr[j]){
                ans++;
            }
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {6,3,5,2,7};
    cout << countInversion(arr) << endl;
    return 0;
}