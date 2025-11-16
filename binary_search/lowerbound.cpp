#include<bits/stdc++.h>
using namespace std ;
int lowerbound(vector<int>& arr, int target) {
        // code here
        int s = 0 ;
        int e = arr.size()-1 ;
        int ans = arr.size() ;
        int mid = s + (e - s)/2 ;
        while( s <= e){
            
          
            
             if( arr[mid] >= target){
                ans = mid ;
                e = mid -1 ;
            }
            else{
                
                s = mid + 1 ;
            }
            mid = (s+e)/2 ;
        }
        
        return ans ;
        
        
    }
int main(){
     
    vector<int> arr ;
    arr = {2, 3, 7, 10, 11, 11, 25} ;
    int target = 9 ;
    cout<<lowerbound(arr , target) ;
}