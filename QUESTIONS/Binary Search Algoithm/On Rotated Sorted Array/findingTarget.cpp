#include<iostream>
#include<vector>
using namespace std;

/* Ques --> We have given a target value if it is present in array then we have to print it's index 
            & if it's not available in array then simply print -1.*/

int findingTarget(vector<int> array , int target){
    int start = 0; 
    int end = array.size()-1;

    while(start <= end){
    int mid = start + (end-start)/2;
    if(array[mid] == target){
        return mid;
    }
    if(array[start] <= array[mid]){   // left sorted
        if(array[start] <= target && target <= array[mid]){  // target value is present in left side
            end = mid-1;
        } else {  // target value is present in right side
            start = mid+1;
        }
    } else {   // right sorted
        if(array[mid] <= target && target <= array[end]){  // target value is present in right side
            start = mid+1;
        } else {   // target value is present in left side
            end = mid-1;
        }
    }
    }

    return -1;
    
}

int main(){
    vector<int> arr = {3,4,5,6,7,0,1,2};
    int tar = 0; 

    cout << findingTarget(arr , tar) << endl;

    return 0;
}