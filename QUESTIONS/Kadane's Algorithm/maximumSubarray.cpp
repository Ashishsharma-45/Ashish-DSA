#include<iostream>
using namespace std;
// Printing all the subarrays of an given array
int main(){
    int array[5] = {1,2,3,4,5};
    int size = sizeof(array)/sizeof(int);
    
    for(int start=0; start<size; start++){
        for(int end=start; end<=size-1; end++){
            for(int i=start; i<=end; i++){
                cout << array[i];
            }
            cout << " ";
        }
        cout << endl;
    }
    return 0;
}