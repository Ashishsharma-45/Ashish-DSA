#include<iostream>
#include<list>
#include<deque>
using namespace std;

int main(){
    deque<int> d;
    d.push_back(1);
    d.emplace_back(2);
    d.push_front(3);
    d.push_front(4);

    for(int val : d){
        cout << val << " ";
    }
    cout << endl;

    // Since deque is internally implemented as a dynamic array therefor random access is possible in deque unlike list
    cout << d[2] << endl;
    return 0;
}