#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// O(n) with 2 passes --> Time Complexity

void sortingArray(vector<int> &arr , int n){
    int numberof0s = 0;
    int numberof1s = 0;
    int numberof2s = 0;

    for(int i=0; i<n; i++){  // Finding number of 0s,1s and 2s
        if(arr[i] == 0){
            numberof0s++;
        } else if(arr[i] == 1){
            numberof1s++;
        } else {
            numberof2s++;
        }
    }

    for(int i=0; i<numberof0s; i++){
        arr[i] = 0;
    }
    for(int i=numberof0s; i<numberof0s+numberof1s; i++){
        arr[i] = 1;
    }
    for(int i=numberof0s+numberof1s; i<n; i++){
        arr[i] = 2;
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

    sortingArray(arr , n);
    printArray(arr);

    return 0;
}