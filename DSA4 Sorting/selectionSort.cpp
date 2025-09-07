#include<iostream>
#include<vector>
using namespace std;

// Mine code
void selectionSort(vector<int> &arr , int n){
    int smallest;
    int sIndex;
    for(int i=0; i<n-1; i++){
        smallest = INT_MAX;
        for(int j=i; j<n; j++){
            if(arr[j] < smallest){
                smallest = arr[j];
                sIndex = j;
            }
        }
        swap(arr[i] , arr[sIndex]);
    }
}

void selectionSortMam(vector<int> &arr , int n){
    for(int i=0; i<n; i++){
        int sIndex = i;
        for(int j=i+1; j<n; j++){
            if(arr[j] < arr[sIndex]){
                sIndex = j;
            }
        }
        swap(arr[i] , arr[sIndex]);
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

    selectionSort(arr , n);
    printArray(arr , n);
    return 0;
}