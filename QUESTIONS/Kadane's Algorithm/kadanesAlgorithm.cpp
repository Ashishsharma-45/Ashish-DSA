#include<iostream>
#include<vector>
using namespace std;

// using on array

int main(){
    int array[] = {-1,-2,3,6,8,-16,18};
    int size = sizeof(array)/sizeof(int);

    int currentSum = 0;
    int maxSum = INT_MIN; 

    for(int i=0; i<size; i++){
        currentSum += array[i];
        maxSum = max(currentSum,maxSum);
        if(currentSum < 0){
            currentSum = 0;
        }
    }
    cout << "Maximum subarray sum is : " << maxSum << endl;

    // Using on vector
    int CURRENTSUM = 0;
    int MAXMSUM = INT_MIN;

    vector<int> vec = {-1,-2,3,6,8,-16,18};
    int sizeOfVec = vec.size();

    for(int val : vec){
        CURRENTSUM += val;
        MAXMSUM = max(CURRENTSUM,MAXMSUM);
        if(CURRENTSUM<0){
            CURRENTSUM = 0;
        }
    }
    cout << "Maximum subarray sum is : " << MAXMSUM << endl;
    return 0;
}