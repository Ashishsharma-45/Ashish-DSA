#include<iostream>
#include<vector>
using namespace std;

// Majority element --> Which exist more than n/2 times in an array 

vector<int> majorityElement(vector<int> nums , int size){
    vector<int> ans;
    for(int value : nums){
        int frequency = 0;
        for(int element : nums){
            if(element == value){
                frequency++;
            }
        }
        if(frequency > size/2){
            ans.push_back(value);
            return ans;
        }
    }
    return ans;
}


int main(){
    int array[] = {2,2,3,1,3,1,3,3,3,3};
    int size = sizeof(array)/sizeof(int);

    for(int i=0; i<size; i++){
        int frequency = 0;
        for(int j=i; j<size; j++){
            if(array[i]==array[j]){
                frequency++;
            }
        }
        if(frequency > size/2){
            cout << "Majority element in the given array is : " << array[i] << endl;;
        }
    }
    
    // Calling vector
    vector<int> nums = {1,1,2,2,1};
    int Size = nums.size();
    vector<int> ans = majorityElement(nums , Size);
    cout << "Majority element in the given vector is : " << ans[0] << endl;

    return 0;
}