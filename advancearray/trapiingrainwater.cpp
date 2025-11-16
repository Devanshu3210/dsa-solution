#include<bits/stdc++.h>
using namespace std ;
int trap(vector<int>& height) {
        int n = height.size() ;
        int a=0 ;
        vector<int> left (n,0) ;
        vector<int> right(n,0) ;
        left[0] = height[0] ;
        right[n-1] = height[n-1] ;
        // prefix arrays
        for(int i = 1 ; i < n ; i++){
            left[i] = max(height[i],left[i-1]) ;
        }
        // suffix
        for(int i = n-2 ; i >= 0 ; i--){
            right[i] = max(height[i],right[i+1]) ;
        }
        for(int i  = 0 ; i < n ; i++){
            a = a + min(left[i],right[i]) - height[i] ;
        }
         
        return a ;
    }
int main(){



    vector<int> height ;
    height = {0,1,0,2,1,0,1,3,2,1,2,1} ;
    cout<<trap(height) ;
}