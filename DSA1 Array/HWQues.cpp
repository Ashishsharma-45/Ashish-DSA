#include<iostream>
using namespace std;

/* Ques 1 --> WAF to calculate sum & product of all numbers in an array.
   Ques 2 --> WAF to swap max & min numbers of an array.
   Ques 3 --> WAF to print all the unique (appear only 1 time) values in an array.
   Ques 4 --> WAF to print intersection of 2 arrays. */

void sumOfArray(int array[],int size){    // Solution 1
    int sum = 0;
    int product = 1;
    for(int i=0; i<size; i++){
        sum = sum + array[i];
        product = product*array[i];
    }
    cout << "Sum of all the numbers in array = " << sum << endl;
    cout << "Product of all the numbers in array = " << product << endl;
}

void swapMaxMin(int array[], int size){   // Solution 2
    int min = INT_MAX;
    int max = INT_MIN;
    for(int i=0; i<size; i++){
        if(min>array[i]){
            min = array[i];
        }
        if(max<array[i]){
            max = array[i];
        }
    }
    swap(max, min);
    cout << max << "," << min << endl;
}

void printUniqueValues(int array2[], int Size){   // Solution 3
    cout << "Unique values in the aray are ";
    for(int i=0; i<Size; i++){
        bool isUnique = true;
        for(int j=0; j<Size; j++){
            if((i!=j) && (array2[i]==array2[j])){
                isUnique = false;
                break; // Exit the inner loop as we found a duplicate
            }
        }
        if(isUnique){
            cout << array2[i] << " ";
        }
    } 
    cout << endl;    
}

void intersectionOfTwoArray(int array1[], int size1, int array2[], int size2){ // Solution 4
    cout << "Intersected elements of two arrays ";
    for(int i=0; i<size1; i++){
        bool isPrinted = false;
        for(int k=0; k<i; k++){
            if(array1[i]==array1[k]){
                isPrinted = true;
                break;
            }
        }
        if(isPrinted) continue;
        for(int j=0; j<size2; j++){
            if(array1[i]==array2[j]){
                cout << array1[i] << " ";
                break;
            }
        }
    }
    cout << endl;
}

int main(){
    int array[] = {1,2,2,3,4,5,6,4};
    int size = sizeof(array)/sizeof(int);
    sumOfArray(array, size);
    swapMaxMin(array, size);

    int array2[] = {2,4,3,4,6,6,7,8,9,7};
    int Size = sizeof(array2)/sizeof(int);
    printUniqueValues(array2, Size);

    intersectionOfTwoArray(array,size,array2,Size);
    return 0;
}