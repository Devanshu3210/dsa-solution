#include<bits/stdc++.h>
using namespace std ;
int maxArea(vector<int>& height) {
        int left=0;
        int rig=height.size()-1 ;
        int area=0; ;
        int ans=0,h ;
        while(left<rig){
            int w=rig-left ;
             h=min(height[left],height[rig]);
            area=w*h ;
            ans=max(area,ans);
            if(height[left]<height[rig]){
                left++ ;
            }
            else{
                rig-- ;
            }
        }
        return ans ;
    }
int main(){
   vector<int> height ;
   height = {1,8,6,2,5,4,8,3,7} ;
   cout<<maxArea(height) ;

}