#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void mergingArrays(vector<int> &A , int n , vector<int> &B){
    int m = B.size();

    int idx = m+n-1;
    int i = n-1 , j = m-1;

    while(i >= 0 && j>=0){
        if(A[i] >= B[j]){
            A[idx--] = A[i--];
        } else {
            A[idx--] = B[j--];
        }
    }
    while(j >= 0){
        A[idx--] = B[j--];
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
    vector<int> arr = {4,5,6,0,0,0};
    int n = 3;
    vector<int> brr = {1,2,3};

    mergingArrays(arr , n , brr);
    printArray(arr);

    return 0;
}