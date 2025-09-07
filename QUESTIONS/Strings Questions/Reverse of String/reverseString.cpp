#include<iostream>
#include<algorithm>
using namespace std;

int main(){
    string str = "Sharma";
    string revStr = "";

    for(int i = str.length() - 1; i >= 0; i--){
        revStr += str[i];
    }

    cout << revStr << endl;

    

    // or we can just simply use the reverse function of stl
    string str1 = "Ashish";
    reverse(str1.begin(),str1.end());
    cout << str1 << endl;
    return 0;
}

