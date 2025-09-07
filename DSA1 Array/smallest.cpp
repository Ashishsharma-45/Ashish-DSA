#include<iostream>
using namespace std;

int main(){

    // Ques 1--> Loops on array for finding smallest or largest number
    int nums[] = {1, 34 , -76, 56, -98};
    int size = 5;
    int Sindex, Lindex;
    
    int smallest = INT_MAX;
    int largest = INT_MIN;
    for(int i=0; i<size; i++){
        if(nums[i]<smallest){
            smallest = nums[i];
            Sindex = i;
        }
        if(nums[i]>largest){     // Or we can simply use the max function instead of this if statement
            largest = nums[i];    // we can simply write --> largest = max(nums[i], largest);
            Lindex = i;
        }
    }
    cout << "Smallestt = " << smallest << " at index " << Sindex << endl;
    cout << "Largest = " << largest << " at index " << Lindex << endl;
    return 0;
}