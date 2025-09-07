#include<iostream>
#include<vector>
using namespace std;

/* Ques --> We have given a target value if it is present in array then we have to print it's index 
            & if it's not available in array then simply print -1.*/

int findingTargetByBinarySearch(vector<int> &arr , int target){
    int start = 0;
    int end = arr.size()-1;
    while(start<=end){
        int mid = start + (end-start)/2;
        if(target > arr[mid]){  // 2nd half
            start = mid + 1;
        } else if(target < arr[mid]){  // 1st half
            end = mid - 1;
        } else {
            return mid;
        }
    }
    return -1;
}

int main(){
    vector<int> arr1{-1,0,3,4,5,9,12};
    int tar1 = 12;

    cout << findingTargetByBinarySearch(arr1 , tar1) << endl;

    vector<int> arr2{-1,0,3,5,9,12};
    int tar2 = 0;
    cout << findingTargetByBinarySearch(arr2 , tar2) << endl;

    return 0;
}