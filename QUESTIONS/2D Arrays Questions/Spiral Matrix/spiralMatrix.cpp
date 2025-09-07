#include<iostream>
#include<vector>
using namespace std;

vector<int> spiralOrder(vector<vector<int>>& mat){
    int m = mat.size();
    int n = mat[0].size();

    vector<int> ans;

    int srow = 0, scol = 0;
    int erow = m-1, ecol = n-1;
    
    while(srow <= erow && scol <= ecol){
        // printing top boundary
        for(int i=scol; i<=ecol; i++){
            ans.push_back(mat[srow][i]);
        }

        // printing right boundary
        for(int i=srow+1; i<=erow; i++){
            ans.push_back(mat[i][ecol]);
        }

        // printing bottom boundary
        for(int i=ecol-1; i>=scol; i--){
            if(srow == erow){
                break;
            }
            ans.push_back(mat[erow][i]);
        }

        // printing left boundary
        for(int i=erow-1; i>=srow+1; i--){
            if(scol == ecol){
                break;
            }
            ans.push_back(mat[i][scol]);
        }

        srow++;
        ecol--;
        erow--;
        scol++;
    }

    return ans;
}

int main(){
    vector<vector<int>> mat = {{1,2,3,4},{5,6,7,8},{9,10,11,12},{13,14,15,16}};
    
    vector<int> ans = spiralOrder(mat); 
    for(int val : ans){
        cout << val << " ";
    }
    cout << endl;
    return 0;
}