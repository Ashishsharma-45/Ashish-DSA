#include<iostream>
using namespace std;

int main(){
    string str = "Ashish Sharma";

    for(int i=0; i<str.length(); i++){   // applying loop on string to print all the characters
        cout << str[i] << " ";
    }
    cout << endl; 

    // can apply for each loop too
    for(char ch : str){
        cout << ch << " ";
    }
    cout << endl;
    return 0;
}