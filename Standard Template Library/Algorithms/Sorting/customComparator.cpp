#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

bool comparator(pair<int,int> p1 , pair<int,int> p2){
    if(p1.second < p2.second) return true; // it will return the ascending order of sorted vector on the basis of second value of pair
    if(p1.second < p2.second) return false;

    if(p1.first < p2.first) return true;  // and in case if the second value is same then it will return on the basis of ascending order of first valse of pair
    else return false;
}
int main(){
    vector<pair<int,int>> vec = {{1,2},{2,1},{3,2},{4,2}};
    sort(vec.begin(),vec.end(),comparator);
    
    for(auto p : vec){
        cout << p.first << " " << p.second << endl;;
    }
    return 0;
}