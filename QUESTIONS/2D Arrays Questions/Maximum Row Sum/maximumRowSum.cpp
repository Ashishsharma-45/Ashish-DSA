#include<iostream>
using namespace std;

int maxRowSum(int matrix[][3], int row, int column){
    int maxSum = INT_MIN;

    for(int i=0; i<row; i++){
        int rowSum = 0;
        for(int j=0; j<column; j++){
            rowSum = rowSum + matrix[i][j];
        }
        maxSum = max(rowSum,maxSum);
    }
    return maxSum;
}

int maxColumnSum(int matrix[][3], int row, int column){
    int maxSum = INT_MIN;

    for(int i=0; i<column; i++){
        int columnSum = 0;
        for(int j=0; j<row; j++){
            columnSum += matrix[j][i];
        }
        maxSum = max(maxSum,columnSum);
    }
    return maxSum;
}

int main(){
    int matrix[3][3] = {{1,2,3},{4,5,6},{7,8,9}};
    int rows = 3;
    int columns = 3;

    cout << "Maximum row sum is : " << maxRowSum(matrix,rows,columns) << endl;

    cout << "Maximum column sum is : " << maxColumnSum(matrix,rows,columns) << endl;
    return 0;
}