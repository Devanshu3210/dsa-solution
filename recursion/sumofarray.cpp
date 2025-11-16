#include<bits/stdc++.h>
using namespace std ;
int sum(vector<int> nums ,int n){

    if( n == 0){
        return 0 ;
    }

    return nums[n-1] + sum(nums , n-1) ;
}
int main(){

    vector<int> nums ;
    nums = {1,2,3} ;
    int n = nums.size() ;
    cout<<sum(nums , n) ;
}