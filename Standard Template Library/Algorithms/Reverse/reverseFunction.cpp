#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> vec = {1,2,3,4,5};
    reverse(vec.begin(),vec.end());  // it will reverse the the given order
    for(auto val : vec){
        cout << val << " ";
    }
    cout << endl;
    reverse(vec.begin()+1,vec.begin()+3); // if we just want an range to be reversed and remember in such cases last value is not included i mean [vec.begin()+1,vec.begin()+3)

    for(auto val : vec){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}