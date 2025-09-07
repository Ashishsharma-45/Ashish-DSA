#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> vec = {1,2,3,5,4};
     
    cout << binary_search(vec.begin(),vec.end(),4) << endl; // return 1(true) if the target is present in the given vector and false if not
    return 0;
}