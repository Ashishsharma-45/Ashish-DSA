#include<iostream>
using namespace std;

int main(){
    int height[] = {1,8,6,2,5,4,8,3,7};
    int n = 9;
    int maxwater = 0;
    for(int i=0; i<n; i++){
        for(int j=i+1; j<n; j++){
            int leftBoundry = height[i];
            int rightBoundry = height[j];
            int base = j - i;
            int height = min(leftBoundry , rightBoundry);
            maxwater = max(maxwater , height*base);
        }
    }
    cout << maxwater;
    return 0;
}