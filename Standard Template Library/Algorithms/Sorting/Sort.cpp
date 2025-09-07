#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

int main(){
    vector<int> vec = {2,3,1,6,5};
    sort(vec.begin(),vec.end());  // here we have passed a pointer
    
    int arr[] = {2,3,4,1,5};
    sort(arr,arr+5);  // we pass pointer inside the sort function since arr itself is a pointer hence arr

    for(int val : vec){
        cout << val << " ";
    }
    cout << endl;

    // to reverse in reverse order 
    sort(arr,arr+5,greater<int>());  // here we have passed an comparitor along with range 
    for(int val : arr){
        cout << val << " "; 
    }
    cout << endl;

    vector<pair<int,int>> v = {{1,2},{2,3},{0,3}};
    sort(v.begin(),v.end());   // sort in ascending order on the basis of first value
    for(auto p : v){
        cout << p.first << " " << p.second << endl;
    }

    return 0;
}