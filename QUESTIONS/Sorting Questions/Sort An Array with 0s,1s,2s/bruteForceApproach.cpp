#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

// O(nlogn) --> Time Complexity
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

    sort(arr.begin() , arr.end());
    printArray(arr);

    return 0;
}