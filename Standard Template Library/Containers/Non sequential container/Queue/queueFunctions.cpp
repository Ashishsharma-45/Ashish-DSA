#include<iostream>
#include<queue>
using namespace std;

int main(){
    queue<int> q;
    q.push(1);  // push and emplace both works same
    q.push(2);
    q.push(3);

    queue<int> q1; 
    q.swap(q1);    // swap function uses to swap values of a single stack into other hence previous one got empty and the new one get the size of previous one 
    cout << "Size of q : " << q.size() << endl;
    cout << "Size of q1 : " << q1.size() << endl;
    
    while(!q1.empty()){
        cout << q1.front() << " ";
        q1.pop();  // pushing in order 1 2 3 and popping out in order 3 2 1 hence last in first out 
    } 
    cout << endl;
    return 0;
}