#include<iostream>
#include<string>
using namespace std;

int main(){
    string str = "Ashish Sharma";
    cout << str << endl;

    // concatination is much simpler in compare to character array
    string str1 = "Ash";
    string str2 = "ish";
    string str3 = str1+str2;
    cout << str3 << endl;

    // string input
    string str4;
    cout << "Enter a string : ";
    getline(cin, str4);
    cout << str4 << endl;
    return 0;
}