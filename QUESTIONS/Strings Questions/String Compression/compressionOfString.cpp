#include<iostream>
#include<vector>
using namespace std;

string stringCompression(vector<char> &vec){
    string ans = "";
    for(int i=0; i<vec.size(); i++){
        int count = 1;
        while(vec[i] == vec[i+1]){
            count++;
            i++;
        }
        ans.push_back(vec[i]);
        // ans.push_back(count); 
        /*count is an integer, but push_back() expects a character. When you write ans.push_back(count);, it interprets count as a character code (ASCII). So:
        1 becomes ASCII 1 (☻),
        3 becomes ASCII 3 (♥), and so on.
        This is why you're getting strange symbols like ☻ and ♥.*/
        ans += to_string(count);  //This converts the number 2 to "2" (a string with the character '2'), which can be safely added to the string.
    }
    return ans;
}

int main(){
    vector<char> vec = {'a','a','b','b','c','c','c'};
    
    cout << stringCompression(vec);
    return 0;
}