#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// O(n) with just 1 pass --> Time Complexity

void DNFalgorithm(vector<int> &arr , int n){
    int low = 0, mid = 0, high = n-1;
    while(mid <= high){
        if(arr[mid] == 0){
            swap(arr[mid],arr[low]);
            mid++;
            low++;
        } else if(arr[mid] == 1){
            mid++;
        } else {
            swap(arr[mid],arr[high]);
            high--;
        }
    }
}

void printArray(vector<int> &arr){
    int n = arr.size();
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {0,1,2,0,2,1,0,1,0,2};
    int n = arr.size();

    DNFalgorithm(arr , n);
    printArray(arr);

    return 0;
}