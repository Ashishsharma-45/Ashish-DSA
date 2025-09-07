#include<iostream>
#include<vector>
using namespace std;

int findDuplicate(vector<int> arr){
    int n = arr.size();

    int slow = arr[0] , fast = arr[0];
    do {  // we are using do while loop because initially both pointers are equal and we want to run at least 1 iteration before executing the condition
        slow = arr[slow];
        fast = arr[arr[fast]];
    } while (slow != fast);
    slow = arr[0];
    while(slow != fast){
        slow = arr[slow];
        fast = arr[fast];
    }
    return slow;
}

int main(){
    vector<int> nums = {3,1,3,4,2};

    cout << findDuplicate(nums) << endl;
    return 0;
}