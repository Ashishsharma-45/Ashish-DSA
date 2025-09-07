#include<iostream>
#include<vector>
#include <algorithm>  // Needed for sort()
using namespace std;

/*Assign C cows to N stalls such that the minimum distance between them is largest possible.*/
// return largst minimum distace.

bool isValidMid(vector<int> &arr , int N , int C , int minmAllowedDistance){
    int cow = 1 , laststallposition = arr[0];
    for(int i=1; i<N; i++){
        if(arr[i] - laststallposition >= minmAllowedDistance){
            cow++;
            laststallposition = arr[i];
        }
        if(cow == C) return true;
    }
    return false;
}

int maxOfMinmdistance(vector<int> &arr , int N , int C){
    sort(arr.begin() , arr.end());
    int start = 1 , end = arr[N-1] - arr[0];
    int ans = -1;
    while(start <= end){
        int mid = start + (end - start)/2;

        if(isValidMid(arr , N , C , mid)){
            ans = mid;
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    return ans;
}

int main(){
    vector<int> cow = {1,2,8,4,9};
    int N = cow.size();
    int C = 3;
    cout << maxOfMinmdistance(cow , N , C);
    return 0;
}