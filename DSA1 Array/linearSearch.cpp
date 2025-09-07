#include<iostream>
using namespace std;

/* Ques --> We have given a target value if it is present in array then we have to print it's index 
            & if it's not available in array then simply print -1.*/

int linearSearch(int array[], int size, int target){
    for(int i=0; i<size; i++){
        if(array[i] == target){  // Target value found
            return i;
        }
    }
    return -1; // target value not found in the array
}            

int main(){
    int array[] = {4, 6, 65, 8, 5};
    int size = 5;
    int target = 65;

    cout << linearSearch(array, size, target) << endl;
    return 0;
}