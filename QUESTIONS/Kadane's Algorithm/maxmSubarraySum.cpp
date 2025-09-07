#include<iostream>
#include<vector>
using namespace std;
// Brute force approach --> checking all the subarrays sum
int main(){
    int array[] = {-1,2,3,9,-7,-6};
    int size = sizeof(array)/sizeof(int);
    int maxSum = INT_MIN;
    for(int start=0; start<size; start++){
        int currentSum = 0;
        for(int end=start; end<size; end++){
            currentSum = currentSum + array[end];
            maxSum = max(currentSum,maxSum);
        }
    }
    cout << maxSum;
    return 0;
}