#include<iostream>
#include<vector>
using namespace std;

void bubbleSort(vector<int> &arr , int n){
    for(int i=0; i<n-1; i++){
        bool isSwap = false;
        for(int j=0; j<n-i-1; j++){
            if(arr[j] > arr[j+1]){
                swap(arr[j],arr[j+1]);
                isSwap = true;
            }
        }
        if(!isSwap){/*i.e., isSwap is false --> in 1st iteration no swapping has performed
                    therefor the array is already sorted noneed to check for next iteration -->return;  */
            return;
        }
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

    bubbleSort(arr , n);
    printArray(arr , n);
    return 0;
}