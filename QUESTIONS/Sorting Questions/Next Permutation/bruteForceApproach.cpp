#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// will come back after recursion chapter

void printArray(vector<int> &arr){
    int n = arr.size();
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {1,2,3,6,5,4};
    next_permutation(arr.begin() , arr.end());

    printArray(arr);
    return 0;
}