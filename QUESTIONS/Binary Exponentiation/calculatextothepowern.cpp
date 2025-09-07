#include<iostream>
using namespace std;

int main(){
    float n = 5;
    float x = 3; //To find x to the power n pow(x,n)
    cout << "Enter number : ";
    cin >> x;
    cout << "Enter power of " << x << " to be calculated : ";
    cin >> n;
    if(n<0){
        x = 1/x;
        n = -n;
    }
    long binform = n;  // binary form is nothing but n we have given name binform to keep in mind that we are running loop on binary form
    double ans = 1;
    while(binform>0){
        if(binform % 2 == 1){
            ans *= x;
        }
        x *= x;
        binform /= 2;
    }
    
    cout << ans;
    return 0;
}