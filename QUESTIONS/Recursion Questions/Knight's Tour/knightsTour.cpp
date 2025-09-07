#include<iostream>
#include<vector>
using namespace std;

bool isValidTour(vector<vector<int>> &grid, int r, int c, int n, int expValue){
    if(r<0 || r>=n || c<0 || c>=n || grid[r][c] != expValue){
        return false;
    }

    if(expValue == n*n-1) return true;

    // 8 possible moves 
    int ans1 = isValidTour(grid,r-2,c+1,n,expValue+1);
    int ans2 = isValidTour(grid,r-1,c+2,n,expValue+1);
    int ans3 = isValidTour(grid,r+1,c+2,n,expValue+1);
    int ans4 = isValidTour(grid,r+2,c+1,n,expValue+1);
    int ans5 = isValidTour(grid,r+2,c-1,n,expValue+1);
    int ans6 = isValidTour(grid,r+1,c-2,n,expValue+1);
    int ans7 = isValidTour(grid,r-1,c-2,n,expValue+1);
    int ans8 = isValidTour(grid,r-2,c-1,n,expValue+1);

    return ans1 || ans2 || ans3 || ans4 || ans5 || ans6 || ans7 || ans8;
}

int main(){
    vector<vector<int>> grid = {{0,3,6},{5,8,1},{2,7,4}};

    int ans = isValidTour(grid,0,0,grid.size(),0);
    cout << ans;
    return 0;
}