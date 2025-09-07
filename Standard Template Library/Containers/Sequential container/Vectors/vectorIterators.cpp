#include<iostream>
#include<vector>
using namespace std;

// we use these iterators to apply loops on vectors

int main(){
    vector<int> vec1 = {1,2,3,4,5};

    cout << "Begin value : " << *(vec1.begin()) << endl;
    cout << "end value : " << *(vec1.begin()) << endl;   // Give garbage value as it points out to index (n) not (n-1).

    // Forward loop
    vector<int> :: iterator it;  // we can use auto function inside the loop as well because c++ is smart enough to know the variable "it" is of which type --> reverse iterator
    for(it = vec1.begin(); it != vec1.end(); it++){
        cout << *(it) << " ";
    }
    cout << endl;

    // reverse loop
    for(auto it = vec1.rbegin(); it != vec1.rend(); it++){
        cout << *(it) << " ";
    }
    cout << endl;
    return 0;
}