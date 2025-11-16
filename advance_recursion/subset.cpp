#include<bits/stdc++.h>
using namespace std ;

void solve(vector<int> temp , vector<int>& op ,vector<vector<int>> &ans ){
        // base case
        
        if(temp.size()==0){
             ans.push_back(op) ;
             return ;
        }
        vector<int> op1 ;
        vector<int> op2 ;
        op1 = op ;
        op2 = op ;
        op1.push_back(temp[0]) ;
        temp.erase(temp.begin()) ;
        solve(temp,op1,ans) ;
        solve(temp,op2,ans) ;



    }
    vector<vector<int>> subsets(vector<int>& nums) {
        // base case 
     vector<int> temp ;
     temp = nums ;
     vector<vector<int>> ans ;
     vector<int> op ;
     solve(temp,op,ans) ;
     return ans ;

    }

 int main(){
    vector<int> nums ;
    nums = {1,2,3} ;
    vector<vector<int>> ans ;
    ans=subsets(nums) ;
 }   