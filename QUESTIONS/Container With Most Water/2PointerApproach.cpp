#include<iostream>
using namespace std;

int main(){
    int height[] = {1,8,6,2,5,4,8,3,7};
    int n = 9;
    int maxwater = 0;
    int lP = 0 , rP = n-1;
    while(lP < rP){
        int Height = min(height[lP] , height[rP]);
        int base = rP - lP;
        int currentWater = Height*base;
        maxwater = max(maxwater , currentWater);
        height[lP] < height[rP] ? lP++ : rP--;
    }
    cout << maxwater;

    return 0;
}