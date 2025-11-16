#include <bits/stdc++.h>
using namespace std;
int pivotIndex(vector<int>& nums) {
        int n= nums.size();
        vector<int> prefix(n);
        vector<int> suffix(n);
        //prefix sum
        prefix[0]=0 ;

        for(int i=1;i<n;i++){
          prefix[i]=prefix[i-1] + nums[i-1] ;
        }
        //suffix sum
        suffix[n-1]=0 ;
        for(int j=n-2;j>=0;j--){
            suffix[j]=suffix[j+1]+nums[j+1] ;
        }
        //compare krenge dono ki values ko
        for(int i=0;i<n;i++){
            if(prefix[i]==suffix[i]){
                return i ;
            }
        }
        return -1 ;

    }

   int main(){
      vector<int> nums ;
      nums = {1,7,3,6,5,6} ;
      cout<<pivotIndex(nums) ;
   } 