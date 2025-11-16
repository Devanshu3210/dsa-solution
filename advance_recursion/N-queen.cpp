#include<bits/stdc++.h>
using namespace std ;
bool isSafe(vector<string> &board, int row, int col, int n) {
    // check column (upward)
    for (int i = 0; i < row; i++) {
        if (board[i][col] == 'Q')
            return false;
    }

    // check upper-left diagonal
    for (int i = row - 1, j = col - 1; i >= 0 && j >= 0; i--, j--) {
        if (board[i][j] == 'Q')
            return false;
    }

    // check upper-right diagonal
    for (int i = row - 1, j = col + 1; i >= 0 && j < n; i--, j++) {
        if (board[i][j] == 'Q')
            return false;
    }

    return true;
}


    void nqueens(vector<string> board , int row , int n , vector<vector<string>> & ans ){

        if(row == n){
            ans.push_back({board}) ;
            return ;
        }
        for(int j = 0 ; j< n ;j++){

            if(isSafe(board ,row ,j,n)){
                board[row][j] ='Q' ;
                nqueens(board , row +1 , n , ans) ;
                // bactrack
                board[row][j] = '.' ;
            }
        }
    }
    vector<vector<string>> solveNQueens(int n) {
        
          vector<vector<string>> ans ;
          vector<string> board(n , string(n ,'.')) ;
          nqueens(board , 0 , n , ans) ;
          return ans ;

    }
int main(){
    
    int n ;
    n =4 ;
    vector<vector<string>> ans ;
    ans = solveNQueens(n) ;
}