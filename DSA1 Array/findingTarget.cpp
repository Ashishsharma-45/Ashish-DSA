#include<iostream>
using namespace std;

/* Ques --> We have given a target value if it is present in array then we have to print it's index 
            & if it's not available in array then simply print -1.*/

// This we can say the diifrent method for finding the target value.

int main() {
    int array[] = {4, 6, 5, 9, 23};
    int size = 5;
    int index = -1;  // Initialize index to -1 (to handle case when target is not found)
    int target;

    cout << "Enter a target number: ";
    cin >> target;

    // Loop through the array to find the target
    for (int i = 0; i < size; i++) {
        if (array[i] == target) {
            index = i;  // Store the index where target is found23
            break;      // Exit the loop once the target is found
        }
    }

    // If index is still -1, it means the target was not found
    if (index == -1) {
        cout << "Target value is not present in array" << endl;
    } else {
        cout << "Target value is present at index " << index << endl;
    }

    return 0;
}
