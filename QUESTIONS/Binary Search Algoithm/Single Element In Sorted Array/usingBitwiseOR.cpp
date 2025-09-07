#include<iostream>
using namespace std;

/*There is an array given in sorted manner and there 
        every element appears twice except one --> return that*/

int main(){
    int array[] = {1,1,2,3,3,4,4,8,8};
    int n = 9;
    int ans = 0;
    for(int i=0; i<n; i++){
        ans = ans^array[i];   // bitwise or(^) --> x ^ x = 0 (same numbers cancel out) & x ^ 0 = x (XOR with 0 keeps the number the same).
    }
    cout << "Singe element is : " << ans;

    // Find the index of the unique element
    int index = -1;
    for(int i = 0; i < n; i++) {
        if(array[i] == ans) {
            index = i;
            break;  // Since it's unique, we break once found
        }
    }
    cout << " at index " << index << endl;
    return 0;
}