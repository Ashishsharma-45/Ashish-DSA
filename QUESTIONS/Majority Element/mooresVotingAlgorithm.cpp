#include<iostream>
#include<vector>
using namespace std;

int majorityElementByMooresAlgorithm(vector<int> nums, int size){
    int frequency = 0 , ans = 0;
    for(int i=0; i<size; i++){
        if(frequency == 0){
            ans = nums[i];
        } 
        if(ans == nums[i]){
            frequency++;
        } else {
            frequency--;
        }
    }
    // if there didn't exist any majority element in the vector then this method (til here if we return ans we need further more line) will give last element as ans which is wrong
    int count = 0;
    for(int val : nums){
        if(val == ans){
            count++;
        }
    }
    if(count > size/2){
        return ans;
    } else {
        cout << "Majority element didn't exist in the given vector.\n";
        return -1;
    }

}

int main(){
    vector<int> nums = {2,7,7,8,8,8,8};
    int size = nums.size();

    cout << "Majority element of given vector is : " << majorityElementByMooresAlgorithm(nums , size);

    return 0;
}