#include<iostream>
#include<map>
using namespace std;

int main(){
    map<string,int> m;
    m["tv"] = 50;
    m["headphones"] = 100;
    m["watch"] = 120;
    m["laptops"] = 50;
    m["tablet"] = 100;

    // can use insert function as well
    m.insert({"camera",75});
    m.emplace("mobile",150);  // you know the diffrence between insert and emplace and can watch it too

    // count basically return the number of keys  
    cout << "No. of keys : " << m.count("laptops") << endl; // It will return the no. of keys are there in our map whose value is laptop --> 1
    cout << "No. of values of laptops : " << m["laptops"] << endl;

    m.erase("tv"); // it will erase the tv from aur map
     
    if(m.find("tv") != m.end()){
        cout << "Found" << endl;
    } else {
        cout << "Not found" << endl;
    }
    
    for(auto p : m){
        cout << p.first << " " << p.second << endl; // takind p as a pair
    }
     
    return 0;
}