#include<iostream>
using namespace std;

int main(){
    int marks[5] = {99, 75, 63, 62, 75}; // we can assign the size or if the data 
    //is given on the right side then we really don't need to right the size.
    double price[] = {56.66, 74.54, 70.87}; 
    cout << marks[0] << endl;
    cout << marks[1] << endl;
    cout << marks[2] << endl;
    cout << marks[3] << endl;
    cout << marks[4] << endl;
    int size = 5;

    // Loop on Array --> For running loop we need size generally it's given if not we can calculate it like this
    // int size = sizeof(marks) It will print 20 bytes = 4*5, 4 bytes or the size of 1 int you know that
    cout << sizeof(marks)/sizeof(int) << endl;
    for(int i=0; i<size; i++){
        cout << marks[i] << endl;
    }

    return 0;
}
