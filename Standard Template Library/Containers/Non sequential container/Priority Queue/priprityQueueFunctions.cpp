#include<iostream>
#include<queue>
using namespace std;

int main(){
    priority_queue<int> q;
    q.push(10);  // push and emplace both works same
    q.push(3);
    q.push(7);

    priority_queue<int> q1; 
    q.swap(q1);    // swap function uses to swap values of a single stack into other hence previous one got empty and the new one get the size of previous one 
    cout << "Size of q : " << q.size() << endl;
    cout << "Size of q1 : " << q1.size() << endl;
    
    while(!q1.empty()){
        cout << q1.top() << " ";
        q1.pop();  // pushing in order 1 2 3 and popping out in order 3 2 1 hence last in first out 
    } 
    cout << endl;

    // to get the minheap(reverse order) we use a functor
    priority_queue<int,vector<int>,greater<int>> q2;
    q2.push(1);
    q2.push(10);
    q2.push(6);
    q2.push(9);

    while(!q2.empty()){
        cout << q2.top() << " ";
        q2.pop();
    }
    cout << endl;
    return 0;
}