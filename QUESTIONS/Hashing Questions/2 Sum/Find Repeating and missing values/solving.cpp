#include<iostream>
#include<vector>
#include<unordered_set>
using namespace std;

vector<int> findMissingAndRepeatedValues(vector<vector<int>>& vec){
    int n = vec.size();
    vector<int> ans;
    int a,b,expSum = 0,actSum = 0;
    unordered_set<int> s;

    for(int i=1; i<=n*n; i++){
        expSum = expSum + i;
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            if(s.find(vec[i][j]) != s.end()){
                a = vec[i][j];
                ans.push_back(a);
                break;
            }
            s.insert(vec[i][j]);
        }
    }

    for(int i=0; i<n; i++){
        for(int j=0; j<n; j++){
            actSum = actSum + vec[i][j];
        }
    }

    b = expSum + a - actSum;
    ans.push_back(b);
    return ans;
}

int main(){
    vector<vector<int>> grid = {{9,1,7},{8,9,2},{3,4,6}};
    
    vector<int> ans = findMissingAndRepeatedValues(grid);

    for(int val : ans){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}