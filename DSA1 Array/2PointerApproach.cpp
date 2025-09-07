#include<iostream>
using namespace std;

// Ques --> Reverse an array

void reverseOfArray(int array[], int size){
    int start = 0;
    int end = size - 1;
    for(int i=0; i<size; i++){
        if(start<end){
            swap(array[start], array[end]);
        }
        start++;
        end--;
    }
}

int main(){
    int array[] = {4,2,7,8,1,2,5};
    int size = 7;
    
    reverseOfArray(array,size);

    for(int i=0; i<size; i++){
        cout << array[i] << " ";
    }
    return 0;
}