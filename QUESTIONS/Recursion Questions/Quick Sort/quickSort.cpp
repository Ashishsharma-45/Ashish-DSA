#include<iostream>
#include<vector>
using namespace std;

int partition(vector<int> &arr, int start, int end){
    int idx = start-1;
    int pivot = arr[end];

    for(int j=start; j<end; j++){   // for correcting the position of lesser elements than pivot
        if(arr[j] <= pivot){
            idx++;
            swap(arr[j],arr[idx]);
        }
    }    
    idx++;
    swap(arr[end],arr[idx]);  // correcting position of pivot element

    return idx;
}

void quickSort(vector<int> &arr, int start, int end){
    if(start < end){  // This is the base case
        int pivotIdx = partition(arr,start,end);
        quickSort(arr,start,pivotIdx-1);  // call for left half
        quickSort(arr,pivotIdx+1,end); // call for right half
    }
}

int main(){
    vector<int> arr = {5,2,6,4,1,3};

    quickSort(arr,0,arr.size()-1);

    for(int val : arr){
        cout << val << " ";
    }
    return 0;
}