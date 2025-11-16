   #include<bits/stdc++.h>
   using namespace std ;
   
   int maxproduct(vector<int>& nums) {
    int n =  nums.size() ;
    int maxi = INT_MIN ;
    int pref = 1;
    int suffix = 1 ;
    for(int i = 0 ; i< n ; i++){
       
        pref =  pref * nums[i] ;
        suffix = suffix * nums[n-1-i] ;
        maxi = max(maxi , max(pref , suffix)) ;
        if(pref == 0) pref = 1  ;
        if(suffix == 0) suffix = 1 ;
    }
    return maxi ;
    }
 int main(){

    vector<int> nums ;
    nums = {2,3,-2,4} ;
    cout<<maxproduct(nums) ;
 }   