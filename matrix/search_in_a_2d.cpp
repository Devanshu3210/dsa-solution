#include<bits/stdc++.h>
using namespace std ;

bool searchMatrix(vector<vector<int>>& matrix, int target) {

        vector<pair<int,int>> temp ;
        // number of rows
        int m = matrix.size() ;
        int n = matrix[0].size() ;
       for(int i = 0 ; i< matrix.size() ; i++){
         
           pair<int,int> p = make_pair(matrix[i][0] , matrix[i][n-1]) ;
           temp.push_back(p) ;
       } 
       int jth = -1 ;
       for(int i = 0 ; i< temp.size() ; i++){
          
          //kya target uski range m lie krta hai
          if(target >= temp[i].first  && target <= temp[i].second){
              jth = i ;
              break ;
          }
       }
       if(jth == -1){
         return false ;
       }
       for(int i = 0 ; i < matrix[0].size() ; i++){
          if(matrix[jth][i] == target){
            return true ;
          }
       }

       return false ;
       
    }

 int main(){
  //  [1,3,5,7],[10,11,16,20],[23,30,34,60]
    vector<vector<int>> matrix ;
    matrix = { {1,3,5,7} , {10,11,16,20} , {23,30,34,60}} ;
    int target = 3 ;
    cout<<searchMatrix(matrix , target) ;
 }   