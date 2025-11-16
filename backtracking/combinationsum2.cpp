#include<bits/stdc++.h>
using namespace std ;
void solve(int idx,vector<int> &candidates , vector<vector<int>> &ans , vector<int> &ds,int target,set<vector<int>>& s ){

    if(target < 0){
        return ;
    }
    if( target == 0){
        
        s.insert(ds) ;
       
        return ;
    }
    if(target < 0 || idx == candidates.size()){
        return ;

    }
    
    ds.push_back(candidates[idx]) ;
    //pick 
    solve(idx+1,candidates,ans,ds,target - candidates[idx], s) ;
    // not pick
    ds.pop_back() ;
    solve(idx+1,candidates,ans ,ds ,target , s) ;

   }


    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {
        sort(candidates.begin(), candidates.end()) ;
        vector<int> ds ;
        vector<vector<int>> ans ;
        set<vector<int>> s;
        int idx = 0 ;
        solve(idx , candidates,ans,ds,target, s) ;
        
        
        for(auto i : s){
            ans.push_back(i) ;
        }
        return ans ;
    }

   int main(){
    
   } 