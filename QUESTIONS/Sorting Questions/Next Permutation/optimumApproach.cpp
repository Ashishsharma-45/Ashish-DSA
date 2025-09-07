#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

void reverseArray(vector<int> &A , int n , int piv){
    int i = piv + 1;
    int j = n-1;
    while(i <= j){
        swap(A[i] , A[j]);
        i++;
        j--;
    }
}

void lexographicallyNext(vector<int> &A){
    int n = A.size();

    int piv = -1;
    for(int i=n-2; i>=0; i--){  // Finding the pivot element
        if(A[i] < A[i+1]){
            piv = i;
            break;
        }
    }
    if(piv == -1){
        reverseArray(A, n, piv); // This mplies our array is in decreasing order and for that greater element doesn't exis so just reverse that
    }

    for(int i=n-1; i>piv; i--){
        if(A[i] > A[piv]){
            swap(A[i],A[piv]);
            break;
        }
    }

    reverseArray(A, n, piv);
}

void printArray(vector<int> &arr){
    int n = arr.size();
    for(int i=0; i<n; i++){
        cout << arr[i] << " ";
    }
    cout << endl;
}

int main(){
    vector<int> arr = {1,2,3,6,5,4};

    lexographicallyNext(arr);
    printArray(arr);
    return 0;
}