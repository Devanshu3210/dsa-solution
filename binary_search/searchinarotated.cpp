#include<bits/stdc++.h>
using namespace std ;
int search(vector<int>& nums, int target) {
         
        int s = 0 ;
        int e = nums.size()-1  ;
        int mid = (s+e)/2 ;
        while(s<=e){
            mid = (s+e)/2 ;

            if(nums[mid] == target){
                return mid ;
            }
            if(nums[s]<=nums[mid]){  // left part sorted 
                if(nums[s] <= target && target <= nums[mid]){ // left m exist
                    e = mid -1 ;
                }
                else{ // left part sorted right m exist krega
                    s = mid + 1 ;
                }
           }
           else{  // right part m exist krta hai 
               if(nums[mid] <= target && target<=nums[e] ){
                    s = mid +1 ; // righ part m exist krega
               }
               else{
                 e = mid -1 ;
               }
           }
        }
        return -1 ;
       
   
    }
int main(){
    
    vector<int> nums ;
    nums = {4,5,6,7,0,1,2} ;
    int target = 0 ;
    cout<<search(nums , target) ;
}