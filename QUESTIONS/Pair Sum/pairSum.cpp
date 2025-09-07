#include<iostream>
#include<vector>
using namespace std;

vector<int> pairSum(vector<int> nums , int target){  // need a vector name nums and a target value
    vector<int> ans;  // made a vector named as ans.
    int size = nums.size();

    for(int i=0; i<size; i++){
        for(int j=i+1; j<size; j++){
            if(nums[i]+nums[j] == target){
                ans.push_back(i);  // on inserting i it will print indexes not value 
                ans.push_back(j);  // for returning vales you should write ans.push_back(nums[i]);
                return ans;
            }
        }
    }
    return ans;   // if no pair exist for target value
}

int main(){
    // Brute force approach
    int array[] = {2,7,11,19};
    int size = sizeof(array)/sizeof(int);
    int target;
    cout << "Enter a target number : ";
    cin >> target;

    for(int start=0; start<size; start++){
        for(int end=start+1; end<size; end++){
            if(array[start]+array[end]==target){
                cout << "sum of values which leads to target value : " << array[start] << "," << array[end] << endl;;
                cout <<"Value at these indexes leads to the target value : " << start << "," << end << endl;
            }
        }
    }

    // Brute force approach on vector1
    vector<int> nums = {2,7,11,19};
    int Size = nums.size();
    int Target;
    cout << "Enter a Target value for vector : ";
    cin >> Target;

    vector<int> ans = pairSum(nums , Target); // We have created a vector an ans which gets value from function pairSum 
    cout << ans[0] << "," << ans[1] << endl;  // as ans will get nly two values so we are printing both these values

    return 0;
}