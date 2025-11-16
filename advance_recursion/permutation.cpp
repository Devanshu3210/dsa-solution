#include<bits/stdc++.h>
using namespace std ;



void solve(vector<int> & nums ,int idx, vector<vector<int>> & ans){
        
        if( idx == nums.size()){
            ans.push_back({nums}) ;
            return ;
        }

        for(int i = idx ; i< nums.size() ; i++){

            //swap kro
            swap(nums[idx] , nums[i]) ;
            solve(nums , idx+1 , ans) ;
            // backtracking de swap kro
            swap( nums[idx] , nums[i]) ;
        }
    }
    vector<vector<int>> permute(vector<int>& nums) {
        vector<vector<int>> ans ;
        solve(nums ,0 ,ans) ;
        return ans ;
    }

int main(){
    vector<int> nums ;
    nums = {1,2,3} ;
    vector<vector<int>> ans ;
    ans = permute(nums) ;
}    