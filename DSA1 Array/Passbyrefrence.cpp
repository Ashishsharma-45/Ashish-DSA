#include<iostream>
using namespace std;

void changeInArray(int array[], int size){
    for(int i=0; i<size; i++){
        array[i] = array[i]*2;   // Here we have doubled every value in the array, motive is that it will reflect in main function as well.
    }
}

int main(){
    int array[3] = {2, 3, 5};

    for(int i=0; i<3; i++){
        cout << array[i] << " ";
    }

    changeInArray(array, 3);  // on calling the void function the changes are reflecting in the main function as well this is known as pass by refrence.
    for(int i=0; i<3; i++){
        cout << array[i] << " ";
    }
    return 0;
}