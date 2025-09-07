#include<iostream>
#include<stack>
using namespace std;

int main(){
    stack<int> s;
    s.push(1);  // push and emplace both works same
    s.push(2);
    s.push(3);

    stack<int> s1; 
    s1.swap(s);    // swap function uses to swap values of a single stack into other hence previous one got empty and the new one get the size of previous one 
    cout << "Size of s : " << s.size() << endl;
    cout << "Size of s1 : " << s1.size() << endl;
    
    while(!s1.empty()){
        cout << s1.top() << " ";
        s1.pop();  // pushing in order 1 2 3 and popping out in order 3 2 1 hence last in first out 
    } 
    cout << endl;
    return 0;
}