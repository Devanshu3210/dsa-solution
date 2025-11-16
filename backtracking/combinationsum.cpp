#include<bits/stdc++.h>
using namespace std ;





void solve(int idx , vector<vector<int>> & ans , vector<int> &store , int target,vector<int>& candidates ){

    // base case 
    if(target < 0){
        return ;
    }
    if(target < 0 || idx == candidates.size() ){
         return ;
    }
    if(target == 0){
        ans.push_back(store) ;
        return ;
    }

    store.push_back(candidates[idx]) ;
    //pick 
    solve(idx,ans,store,target-candidates[idx], candidates) ;
    // not pick
    store.pop_back() ;
    solve(idx+1 , ans , store , target,candidates) ;
 }


    vector<vector<int>> combinationSum(vector<int>& candidates, int target) {
        vector<vector<int>> ans ;
        vector<int> store ;
        int idx = 0 ;
        solve(idx , ans ,store , target, candidates) ;
        return ans ;
    }
int main(){

    vector<int> candidates ;
    candidates ={2,3,6,7} ;
    int target = 7 ;
    vector<vector<int>> ans ;
    ans = combinationSum(candidates , target) ;
}    