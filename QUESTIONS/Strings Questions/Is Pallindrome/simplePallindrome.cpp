#include<iostream>
using namespace std;

bool isPallindrome(string str){
    int st=0, end=str.length()-1;
    while(st<end){
        if(str[st]==str[end]){
            st++;
            end--;
        } else {
            return false;
        }
    }
    return true;
}

int main(){
    string str = "madam";

    cout << isPallindrome(str);

    return 0;
}