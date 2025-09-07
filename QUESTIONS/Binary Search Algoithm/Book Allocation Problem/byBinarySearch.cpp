#include<iostream>
#include<vector>
using namespace std;

// overall time compexity = O(logN*n) where N is the range

bool isValidMid(vector<int> &arr , int n , int m , int maxmAllowedPages){
    int student = 1 , pages = 0;
    for(int i=0; i<n; i++){
        if(arr[i] > maxmAllowedPages){
            return false;
        }

        if(pages + arr[i] <= maxmAllowedPages){
            pages += arr[i];
        } else {
            student++;
            pages = arr[i];
        }
    }
    return (student <= m) ? true : false;
}

int allocatedBooks(vector<int> arr , int n , int m){
    if(m > n){
        return -1;
    }

    int sum;
    for(int i=0; i<n; i++){
        sum = sum += arr[i];
    }

    int start = 0;
    int end = sum;
    int ans = -1;

    while(start <= end){
        int mid = start + (end - start)/2;
        if(isValidMid(arr , n , m , mid)){  // left jaana h to find whether the more small valid ans exist or not
            ans = mid;
            end = mid - 1;
        } else {    // right jaana h
            start = mid + 1;
        }
    }
    return ans;
}

int main(){
    vector<int> arr = {15,17,20};
    int n = arr.size();
    int m = 2;
    cout << allocatedBooks(arr,n,m) << endl;
    return 0;
}