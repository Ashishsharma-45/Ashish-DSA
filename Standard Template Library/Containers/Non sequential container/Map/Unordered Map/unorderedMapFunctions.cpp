#include<iostream>
#include<map>
#include<unordered_map>
using namespace std;

int main(){
    unordered_map<string,int> m;
    m.emplace("tv",50);
    m.emplace("fridge",80);
    m.emplace("mobile",100);
    m.emplace("laptop",50);
    m.emplace("watch",50);

    for(auto p : m){
        cout << p.first << " " << p.second << endl;
    }
    
    return 0;
}