#include<iostream>
#include<vector>
using namespace std;

int main(){
    vector<int> vec1 = {1,2,3,4,5};

    vec1.erase(vec1.begin());  // we have to pass an iterator in place of index 
    
    vec1.erase(vec1.begin(),vec1.begin()+2); // to erase an range of elements from an vector

    for(int val : vec1){
        cout << val << " ";
    }
    
    cout << endl;

    vector<int> vec2 = {1,2,3,4,5,6};

    vec2.clear();  // this function is used to delete all elements fron an vector

    for(int val : vec2){
        cout << val << " ";
    }
    cout << endl;
    cout << vec2.empty() << endl; // this function is simply used to check if the vector is empty or not --> in this case yes it is so output should be 1

    vector<int> vec3 = {1,2,3,4};
    
    vec3.insert(vec3.begin()+2, 100);

    for(int val : vec3){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}