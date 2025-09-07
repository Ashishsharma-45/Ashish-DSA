/*  Iterators are objects that point to elements in containers and are used to traverse through them.

Types:

begin(), end() – Start and end of container

rbegin(), rend() – Reverse iterators   */

#include<iostream>
#include<vector>
#include<set>
using namespace std;

int main(){
    // 1) Basic vector Iteration Using iterator

    vector<int> v = {10, 20, 30, 40};

    // Declare an iterator
    vector<int>::iterator it;   // We can use auto instead of defining this --> you know!

    cout << "Vector elements: ";
    for (it = v.begin(); it != v.end(); ++it) {
        cout << *it << " ";  // dereference to get value
    }
    cout << endl;


    // 2) Reverse Iteration using rbegin() and rend()

    vector<int> v1 = {5, 10, 15};

    cout << "Reverse order: ";
    for (auto it = v1.rbegin(); it != v1.rend(); ++it) {
        cout << *it << " ";
    }
    cout << endl;


    // 3) Iterating Over a set (auto-sorted, unique values)
    set<int> s = {30, 10, 20};

    cout << "Set contents: ";
    for (auto it = s.begin(); it != s.end(); ++it) {
        cout << *it << " ";
    }
    cout << endl;

    return 0;
}