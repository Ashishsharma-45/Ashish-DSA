#include<iostream>
#include<map>
using namespace std;

int main(){
    multimap<string,int> m;
    m.emplace("tv",50);
    m.emplace("tv",50);
    m.emplace("tv",50);
    m.emplace("laptop",50);

    for(auto p : m){
        cout << p.first << " " << p.second << endl;
    }

    m.erase(m.find("tv")); // erse just a single value of tv
    for(auto p : m){
        cout << p.first << " " << p.second << endl;
    }

    m.erase("tv");  // will erse all the values of tv
    for(auto p : m){
        cout << p.first << " " << p.second << endl;
    }
    
    return 0;
}