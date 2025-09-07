#include<iostream>
#include<vector>
using namespace std;

void recursiveFunction(vector<vector<int>> &mat, int r, int c, string path, vector<string> &ans){
    int n = mat.size();
    if(r < 0 || c < 0 || r >= n || c >= n || mat[r][c] == 0 || mat[r][c] == -1){
        return;
    }

    if(r == n-1 && c == n-1){  // ans
        ans.push_back(path);
        return;
    }

    mat[r][c] = -1;  // visit

    recursiveFunction(mat,r+1,c,path+"D",ans); // Down call
    recursiveFunction(mat,r-1,c,path+"U",ans); // Up call
    recursiveFunction(mat,r,c+1,path+"R",ans); // Right call
    recursiveFunction(mat,r,c-1,path+"L",ans); // Left call

    mat[r][c] = 1;  // unvisit
}

vector<string> findPath(vector<vector<int>> &mat){
    vector<string> ans;
    string path = "";

    recursiveFunction(mat,0,0,path,ans);

    return ans;
}

int main(){
    vector<vector<int>> mat = {{1,0,0,0},{1,1,0,1},{1,1,0,0},{0,1,1,1}};

    vector<string> ans = findPath(mat);
    for(string path: ans){
        cout << path <<endl;
    }
    return 0;
}