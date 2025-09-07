#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

vector<int> twoSum(int arr[], int n, int target) {
    // Step 1: Create a vector of pairs (value, index)
    vector<pair<int, int>> v;
    for(int i = 0; i < n; i++) {
        v.push_back({arr[i], i});
    }

    // Step 2: Sort the vector by value
    sort(v.begin(), v.end());

    // Step 3: Two pointer technique
    int start = 0, end = n - 1;
    while(start < end) {
        int sum = v[start].first + v[end].first;

        if(sum == target) {
            // Return the original indices (stored in .second)
            return {v[start].second, v[end].second};
        }
        else if(sum < target) {
            start++;
        }
        else {
            end--;
        }
    }

    // Step 4: If no pair found, return empty
    return {};
}

int main() {
    int arr[] = {5, 2, 11, 7, 15};
    int n = 5;
    int target = 9;

    // Call the function
    vector<int> ans = twoSum(arr, n, target);

    // Print the original indices
    for(int val : ans) {
        cout << val << " ";
    }
    cout << endl;
    return 0;
}
