#include <iostream>
#include <vector>
#include<string>
using namespace std;

void displayBoard(vector<string> &board){
    for(int i=0; i<board.size(); i++){
        for(int j=0; j<board.size(); j++){
            cout<<board[i][j]<<" ";
        }
        cout<<endl;
    }
    cout<<endl;
}

bool isValid(int row, int col, int n){
    if(row>=0 && row<n && col>=0 && col<n){
        return true;
    }
    return false;
}

bool isSafe(vector<string> &board, int row, int col,int n){
    if(isValid(row-2,col-1,n)){
        if(board[row-2][col-1] == 'K'){
            return false;
        }
    }
    
    if(isValid(row-2,col+1,n)){
        if(board[row-2][col+1] == 'K'){
            return false;
        }
    }
    if(isValid(row-1,col-2,n)){
        if(board[row-1][col-2] == 'K'){
            return false;
        }
    }
    if(isValid(row-1,col+2,n)){
        if(board[row-1][col+2] == 'K'){
            return false;
        }
    }

    return true;

}

void nKnights(vector<string> &board, int row, int col,int n, int k){

    if(k==0){
        displayBoard(board);
        return;
    }

    if(row == n -1 && col == n){
        return;
    }

    if(col == n){
        nKnights(board,row+1,0,n,k);
        return;
    }

    if(isSafe(board,row,col,n)){
        board[row][col] = 'K';
        nKnights(board,row,col+1,n,k-1);
        board[row][col] = '.';
    }

    nKnights(board,row,col+1,n,k);

}

int main(){
    int n = 3;
    int k = 5;
    vector<string> board(n,string(n,'.'));

    nKnights(board,0,0,n,k);

    return 0;
}