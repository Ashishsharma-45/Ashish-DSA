#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec1;   // Size 0
    vector<int> vec2 = {1,2,3};  // Size 3
    cout << "value of vec2 at index 2 is " << vec2[2] << endl;

    vector<int> vec3(4,0);

    vector<char> vec4 = {'a','b','c','d'};
    cout << "Size of vector : " << vec4.size() << endl;
    for(char val : vec4){  // For each loop
        cout << val << " ";
    }
    cout << endl;  

    vec1.push_back(25);    // Use to insert out the value 
    vec1.push_back(35);
    vec1.push_back(45);
    cout << "Size of vec1 after pushback : " << vec1.size() << endl;   // 3
    cout << "Capacity of vec1 after pushback : " << vec1.capacity() << endl; // 4, as on each time if there is not capacity left then the capacity of created vector get doubled for pushback . 
    for(int val : vec1){
        cout << val << " ";
    }
    cout << endl;

    vec1.pop_back();   // use to delete out the value from last index
    cout << "Size of vec1 after popback : " << vec1.size() << endl;
    for(int val : vec1){
        cout << val << " ";
    }
    cout << endl;
    cout << "Front value of vec2 is " << vec2.front() << endl;
    cout << "Back value of vec2 is " << vec2.back() << endl;
    cout << "value at index 1 of vec2 is " << vec2.at(1) << endl;

    
    return 0;
}