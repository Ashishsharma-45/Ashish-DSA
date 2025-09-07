#include<iostream>
#include<vector>
using namespace std;

void insertionSort(vector<int> &arr , int n){
    for(int i=1; i<n; i++){
        int current = arr[i];
        int previous = i-1;
        while(previous >=0 && arr[previous] > current){  // we wanna compare current element in backword manner
            arr[previous+1] = arr[previous];
            previous--;
        }
        arr[previous+1] = current;  // placing the current element in it's current position
    }
}

void printArray(vector<int> &arr , int n){
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {4,3,1,2,5};
    int n = arr.size();

    insertionSort(arr , n);
    printArray(arr , n);
    return 0;
}