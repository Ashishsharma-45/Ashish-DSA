#include<iostream>
#include<set>
#include<unordered_set>
using namespace std;

int main(){
    unordered_set<int> s;  // store element in random order
    s.insert(1);
    s.insert(7);
    s.insert(3);
    s.insert(2);
    s.insert(5);

    s.insert(3); // didn't insert duplicate value hence the size remains same

    cout << s.size() << endl;
    for(auto val : s){
        cout << val << " ";
    }
    cout << endl;

    return 0;
}