


#include<bits/stdc++.h>
using namespace std ;
void subset(int i ,vector<int> nums , vector<vector<int>> & ans,vector<int> &ds){
        
        if( i == nums.size()  ){
              ans.push_back(ds) ;
              return ;
        }
        
        ds.push_back(nums[i]) ;
        subset(i+1 , nums , ans , ds) ;
        ds.pop_back() ;
        int idx = i+1 ;
        while(idx < nums.size() && nums[idx] == nums[idx-1]){
            idx++ ;
        }
        subset(idx , nums , ans , ds) ;
        

    }
    vector<vector<int>> subsetsWithDup(vector<int>& nums) {
        sort(nums.begin(), nums.end()) ;
        vector<vector<int>> ans ;
        vector<int> ds ;
        subset(0 , nums,ans ,ds) ;
        
        return ans ;
    }
int main(){
    
}    