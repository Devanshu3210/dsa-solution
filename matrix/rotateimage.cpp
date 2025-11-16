#include<bits/stdc++.h>
using namespace std ;
   void rotate(vector<vector<int>>& matrix) {
        
        int n = matrix.size() ;
        int m = matrix[0].size() ;
        vector<vector<int>> ans(n , vector<int>(m,0)) ;
        for(int i = 0 ; i < n ; i++){

            for(int j = 0 ; j < m ; j++){
                
                ans[j][n-1 -i] = matrix[i][j] ;
            }
        }
        for(int i = 0 ; i < n ; i++){

            for(int j = 0 ; j < m ; j++){

                matrix[i][j] =ans [i][j] ;
            }
        }
    }
int main(){
    
    vector<vector<int>> matrix ;
    matrix = {{1,2,3}, {4,5,6}, {7,8,9}} ;
    for(auto i : matrix){

        for(auto j : i){
            cout<<j<<" " ;
        }
        cout<<endl;
    }
    rotate(matrix) ;
    for(auto i : matrix){

        for(auto j : i){
            cout<<j<<" " ;
        }
        cout<<endl;
    }
}