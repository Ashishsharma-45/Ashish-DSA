#include<iostream>
using namespace std;

bool searchingTarget(int matrix[][4], int rows, int columns, int target){
    for(int i=0; i<rows; i++){
        for(int j=0; j<columns; j++){
            if(target == matrix[i][j]){
                return true;
            }
        }
    }
    return false;
}

int main(){
    int matrix[3][4] = {{1,2,3,10},{4,5,6,11},{7,8,9,12}};
    int rows = 3;
    int columns = 4;
    
    int target;
    cout << "Enter Target : ";
    cin >> target;

    cout << searchingTarget(matrix, rows, columns, target);
    return 0;
}