#include<iostream>
using namespace std;

// we have given an arry of prices and we have to buy a stock and sell that on the future next day such that we got a profit and return that

int main(){
    int prices[] = {7,1,5,3,6,4};
    int n = 6;
    int maxprofit = 0;
    int bestbuy = prices[0];
    for(int i=1; i<n; i++){       // imagine eery day as a selling day    
        if(prices[i] > bestbuy){  // checking prfit (should we sell it or not)
            maxprofit = max(maxprofit,prices[i]-bestbuy);
        }
        bestbuy = min(prices[i],bestbuy);
    } 
    cout << "The maxm profit can be " << maxprofit << endl;
    return 0;
}