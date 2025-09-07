#include<iostream>
using namespace std;

bool searchMAtrix(int matrix[][4], int rows, int columns, int target){
    // searching correct row in which the target exists via binary searc algorithm
    int targetedRow = -1;
    int start = 0;
    int end = rows-1;
    while(start <= end){
        int mid = start + (end-start)/2;
        if(target >= matrix[mid][0] && target <= matrix[mid][columns-1]){
            targetedRow = mid;
            break;
        } else if(target < matrix[mid][0]){
            end = mid-1;
        } else {
            start = mid+1;
        }
    }

    if(targetedRow == -1) return false;  // row not found

    int start2 = 0;
    int end2 = columns-1;
    while(start2 <= end2){
        int mid2 = start2 + (end2-start2)/2;
        if(target == matrix[targetedRow][mid2]){
            return true;
        } 
        if(target >= matrix[targetedRow][mid2]){
            start2 = mid2+1;
        } else {
            end2 = mid2-1;
        }
    }
    return false;
}

int main(){
    int matrix[3][4] = {{1,2,3,10},{4,5,6,11},{7,8,9,12}};
    int rows = 3;
    int columns = 4;

    int target = 12;
    cout << searchMAtrix(matrix, rows, columns, target);
    return 0;
}