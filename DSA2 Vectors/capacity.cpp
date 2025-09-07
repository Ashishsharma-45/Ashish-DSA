#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec; // currently its size is zero and capacity is also 0.
    vec.push_back(25); // now its size and capacity both is 1.
    vec.push_back(35); // as after including 25 no capacity left for another pushback so the capacity got doubled to 2.
    vec.push_back(45); // now also size is 3 and capacity is 4.
    // bcoz after including 35 capacity is full as size is 2 now for insertig 3rd element capacity will get twice of preious one.
    vec.push_back(55); // size = capacity = 4.
    vec.push_back(65); // size = 5 and capacity is 8.
    cout << "capacity of vec after pushback is : " << vec.capacity() << endl;
    cout << "size of veec after pushback is : " << vec.size() << endl;
    return 0;
}