#include<iostream>
#include<vector>
using namespace std;

/*There is an array given in sorted manner and there 
        every element appears twice except one --> return that*/

int singleElementBybinarySearch(vector<int> &arr){
    int n = arr.size();
    int start = 0;
    int end = arr.size()-1;

    if(arr.size() == 1) return arr[0];

    while(start <= end){
        int mid = start + (end - start)/2;

        if(mid == 0 && arr[mid] != arr[mid + 1]) return arr[mid];  // corner cases
        if(mid == n-1 && arr[n-1] != arr[n-2]) return arr[mid];

        if(arr[mid] != arr[mid-1] && arr[mid] != arr[mid+1]){
            return arr[mid];
        }
        if(mid%2 == 0){  // Even elements present on both side of mid
            if(arr[mid] == arr[mid-1]){   // element present on left side as now left side left with odd no. of elements
                end = mid - 1;
            } else {  // element present on right side as now right side left with odd no. of elements
                start = mid + 1;
            }
        } else {  // odd number of elements present on both side of mid element
            if(arr[mid] == arr[mid-1]){   // element present on right side as now right side left with odd no. of elements
                start = mid + 1;
            } else {  // element present on left side as now left side left with odd no. of elements
                end = mid - 1;;
            }
        }
    }

    return -1;
}

int main(){
    vector<int> array = {1,1,2,3,3,4,4,8,8};
    cout << "Single element is : " << singleElementBybinarySearch(array) << endl;    
    return 0;
}