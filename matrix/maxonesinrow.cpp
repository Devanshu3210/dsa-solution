#include<bits/stdc++.h>
using namespace std ;
vector<int> rowAndMaximumOnes(vector<vector<int>>& mat) {
        
        int maxones = 0 ;
        int maxonesrow = 0 ;
        int ones = 0 ;
        
        for(int i = 0 ; i< mat.size() ; i++){
            ones = 0 ;
            for(int j = 0 ; j < mat[0].size() ; j++){
               if(mat[i][j] == 1 ){  
               ones++ ;
               }
            }
              
              if(ones > maxones){
              maxones = max(maxones , ones) ;
              maxonesrow = i ;
              }
        }
        vector<int> ans ;
         ans.push_back(maxonesrow ) ;
        ans.push_back(maxones ) ;
       
        return ans ;
    }
int main(){
    vector<vector<int>> mat ;
    mat = {{0,0},{0,1},{1,1}} ;
    
}    