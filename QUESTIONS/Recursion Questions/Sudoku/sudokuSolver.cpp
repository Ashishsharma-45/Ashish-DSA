#include<iostream>
#include<vector>
using namespace std;

bool isSafe(vector<vector<char>>& board, int row, int col, char dig){
    //Checking horizontally
    for(int i=0; i<9; i++){
        if(board[row][i] == dig){
            return false;
        }
    }

    //Checking vertically
    for(int i=0; i<9; i++){
        if(board[i][col] == dig){
            return false;
        }
    }

    //Checking grid
    int sRow = (row/3)*3;
    int sCol = (col/3)*3;
    for(int i=sRow; i<=sRow+2; i++){
        for(int j=sCol; j<=sCol+2; j++){
            if(board[i][j] == dig){
                return false;
            }
        }
    }

    return true;
}

bool sudokuSolver(vector<vector<char>>& board, int row, char col){
    if(row == 9){
        return true;
    }

    int nextRow = row, nextCol = col+1;
    if(nextCol == 9){
        nextRow = row+1;
        nextCol = 0;
    }

    if(board[row][col] != '.'){
        return sudokuSolver(board,nextRow,nextCol);
    }

    for(char dig='1'; dig<='9'; dig++){
        if(isSafe(board,row,col,dig)){
            board[row][col] = dig;
            if(sudokuSolver(board,nextRow,nextCol)){
                return true;
            }
            board[row][col] = '.';
        }
    }
    return false;
}

int main(){
    vector<vector<char>> board = {
        {'.','.','7','.','.','.','.','.','.'},
        {'8','.','.','.','6','.','.','.','2'},
        {'.','4','.','.','3','5','.','8','.'},
        {'.','.','.','2','.','.','5','3','.'},
        {'.','.','8','5','.','3','9','.','.'},
        {'.','1','3','.','.','4','.','.','.'},
        {'.','3','.','1','7','.','.','6','.'},
        {'4','.','.','.','5','.','.','.','8'},
        {'.','.','.','.','.','.','1','.','.'}
    };
    sudokuSolver(board,0,0);

    for(int i=0; i<9; i++){
        for(int j=0; j<9; j++){
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
    return 0;
}