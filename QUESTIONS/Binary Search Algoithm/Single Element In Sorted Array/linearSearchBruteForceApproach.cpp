#include<iostream>
using namespace std;

/*There is an array given in sorted manner and there 
        every element appears twice except one --> return that*/

int main(){
    int array[] = {1,1,2,3,3,4,4,8,8};
    int n = 9;

    for(int i=0; i<n; i++){
        if(array[i] < array[i+1] && array[i] > array[i-1]){  // although there is some out of bonds issue
            cout << "Single element appears at index : " << i << endl;
        }
    }
    return 0;
}