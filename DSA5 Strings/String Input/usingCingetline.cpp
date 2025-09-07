#include<iostream>
using namespace std;

int main(){
    char str[100];
    cout << "Enter a string : ";
    cin.getline(str,100);

    for(int i=0; str[i]!='\0'; i++){
        cout << str[i];
    }
    cout << endl;

    char str1[100];
    cout << "Enter another String : ";
    cin.getline(str1,100,'$');  // '$' is an delimiter it means our string input get stop when this special character get entered
    for(int i=0; str1[i]!='\0'; i++){
        cout << str1[i];
    }
    cout << endl;


    return 0;
    
}