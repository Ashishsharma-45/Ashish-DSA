#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int majorityElement(vector<int> nums , int size){
    int frequency = 1 , ans = nums[0];

    sort(nums.begin() , nums.end()); // Sorting elements

    for(int i=1; i<size; i++){
        if(nums[i] == nums[i-1]){
            frequency++;
        } else{
            frequency = 1;
        }
        if(frequency>size/2){
            ans = nums[i];
            return ans;
        }
    }
    return ans;
}

int main(){
    vector<int> nums = {2,2,2,1,1};
    int size = nums.size();

    cout << "Majority element of given vector is : " << majorityElement(nums , size);

    return 0;
}