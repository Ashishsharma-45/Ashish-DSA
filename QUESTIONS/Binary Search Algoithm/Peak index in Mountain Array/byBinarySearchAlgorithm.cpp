#include<iostream>
#include<vector>
using namespace std;

/*If we plot an array on number line it will lookk like an mountain with a peak value at index n --> return n*/

int peakIndexInMountainArray(vector<int>& arr){
    int start = 1;
    int end = arr.size()-2;  // for edge cases bcz our pea element can never be edge values

    while(start<=end){
        int mid = start + (end-start)/2;
        if(arr[mid] > arr[mid-1] && arr[mid] > arr[mid+1]){
            return mid;
        }
        if(arr[mid] > arr[mid-1] && arr[mid] < arr[mid+1]){ // Mid is on increasing slope we have to go on the right side
            start = mid + 1;
        }  else {  // mid is on decreasing slope and we have to go on left side
            end = mid - 1;
        }
    }

    return -1;
}

int main(){
    vector<int> array = {1,2,3,4,5,6,7,5,4,3,2};
    cout << peakIndexInMountainArray(array) << endl;
        
    return 0;
}