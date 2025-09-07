#include<iostream>
using namespace std;

bool isAlphaNumeric(char ch){
    return (ch >= 'A' && ch <= 'Z') ||
           (ch >= 'a' && ch <= 'z') ||
           (ch >= '0' && ch <= '9');
} // isalnum(char ch) --> STL function

bool isPallindrome(string str){
    int st = 0, end = str.length() - 1;
    while(st < end){
        if(!isAlphaNumeric(str[st])){  // or we can just use an inbuild c++ function to check if the character is alphanumeric or not isalnum(char ch)
            st++;
            continue;// is important as we didn't want to check in that individual iteration so have to move to next iteration
        }
        if(!isAlphaNumeric(str[end])){
            end--;
            continue;
        }
        if(tolower(str[st]) == tolower(str[end])){
            st++;
            end--;
        } else {
            return false;
        }
    }
    return true;
}

int main(){
    string str = "Ac3?e3c&a";

    cout << isPallindrome(str);

    return 0;
}
