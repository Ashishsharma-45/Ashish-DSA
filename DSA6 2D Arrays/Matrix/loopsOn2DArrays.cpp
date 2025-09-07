#include<iostream>
using namespace std;

int main(){
    int matrix[4][3] = {{1,2,3},{4,5,6},{7,8,9},{10,11,12}};
    int row = 4;
    int column = 3;

    cout << matrix[2][1] << endl;

    // Loops on matrix

    for(int i=0; i<row; i++){  // --> Input loop
        for(int j=0; j<column; j++){
            cin >> matrix[i][j];
        }
    }

    for(int i=0; i<row; i++){
        for(int j=0; j<column; j++){
            cout << matrix[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}