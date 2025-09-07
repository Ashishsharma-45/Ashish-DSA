#include<iostream>
using namespace std;

/*If we plot an array on number line it will lookk like an mountain with a peak value at index n --> return n*/

int main(){
    int array[] = {1,2,3,4,2,1};
    int n = 6;

    for(int i=0; i<n; i++){
        if(array[i]>array[i-1] && array[i]>array[i+1]){
            cout << "Peak element exist at index " << i << endl;
        }
    }
    return 0;
}