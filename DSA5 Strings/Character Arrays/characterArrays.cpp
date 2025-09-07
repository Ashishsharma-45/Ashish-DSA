#include<iostream>
using namespace std;

int main(){
    // we know that name of an array is an constant pointer hence 
    int arr[] = {1,3,4};
    cout << arr << endl;  // will return an memory addresss
    cout << arr[2] << endl; // it will print proper value

    char str[] = {'a','b','c','\0'};
    cout << str << endl;     // but this will return an string 

    char str1[] = "abc"; // constant literals(whose values doesn't change)
    // we can also access the valur at a index
    cout << str1[0] << endl;
    return 0;
}