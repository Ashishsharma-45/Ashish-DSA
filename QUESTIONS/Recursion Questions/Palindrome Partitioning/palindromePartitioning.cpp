#include<iostream>
#include<vector>
#include<string>
using namespace std;

bool isPallindrome(string s){
    int n=s.size();
    int start = 0,end = n-1;
    for(int i=0; i<(n/2); i++){
        if(s[start] != s[end]){
            return false;
        } 
        start++,end--;
    }
    return true;
}

void getAllParts(string s, vector<string> &partitions, vector<vector<string>> &ans){
    if(s.size() == 0){
        ans.push_back({partitions});
        return;
    }

    for(int i=0; i<s.size(); i++){
        string part = s.substr(0,i+1);
        if(isPallindrome(part)){
            partitions.push_back(part);
            getAllParts(s.substr(i+1),partitions,ans);
            partitions.pop_back();
        }
    }
}

int main(){
    string s = "aba";

    vector<string> partitions;
    vector<vector<string>> ans;

    getAllParts(s,partitions,ans);

    for(int i=0; i<ans.size(); i++){
        for(int j=0; j<ans[i].size(); j++){
            cout << ans[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}