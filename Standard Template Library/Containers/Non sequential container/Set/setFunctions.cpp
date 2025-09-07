#include<iostream>
#include<set>
using namespace std;

int main(){
    set<int> s;
    s.insert(1);
    s.insert(7);
    s.insert(3);
    s.insert(2);
    s.insert(5);

    s.insert(3); // didn't insert duplicate value jence the size remains same

    cout << s.size() << endl;
    for(auto val : s){
        cout << val << " ";
    }
    cout << endl;

    cout << "lower bound = " << *(s.lower_bound(4)) << endl; // as 4 is not available therefor returning the value just greater then 4 hence 5
    // if both the value didn't available then it will print s.end()

    cout << "Upper bound = " << *(s.upper_bound(4)) << endl; // will return 5
    return 0;
}