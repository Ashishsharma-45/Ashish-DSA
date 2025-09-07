#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> vec = {1,2,3,5,4};
    cout << *(max_element(vec.begin(),vec.end())) << endl;  // these function is used to find out the max and min element of an vector
    cout << *(min_element(vec.begin(),vec.end())) << endl;
    return 0;
}