#include<iostream>
#include<vector>
using namespace std;

int main(){
    pair<int,int> p = {1,2};

    // can access these values using first and second function of pair
    cout << p.first << endl;
    cout << p.second << endl;

    // pair of pairs
    pair<int,pair<char,int>> p1 = {1,{'a',3}};
    cout << p1.first << endl;
    cout << p1.second.first << endl;
    cout << p1.second.second << endl;

    // vector of pair
    vector<pair<int,int>> vec = {{1,2},{3,4},{5,6}};
    vec.push_back({7,8}); // --> Just insert the value
    vec.emplace_back(9,10); // --> inplace objects create

    for(pair<int,int> p : vec){
        cout << p.first << " " << p.second << endl;
    }
    return 0;
}