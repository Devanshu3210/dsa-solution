#include<bits/stdc++.h>
using namespace std ;
vector<int> twoSum(vector<int>& nums, int target) {
        vector<int> copy ;
        pair<int,int> p ;
        copy = nums ;
        sort(nums.begin(), nums.end());
        vector<int> v;
        
        int st = 0;
        int e = nums.size() - 1;
        int firs ;
        int secon ;
        while (st < e) {
             firs = nums[st];
             secon = nums[e];
            if (firs + secon == target) {
                p.first = firs ;
                p.second = secon ;
                
                break;
            } else if (firs + secon >= target) {
                e--;

            } else if (firs + secon < target) {
                st++;
            }
        }
        int indexoffirst ;
        int indexofsecond ;
        for(int i = 0 ; i<nums.size() ; i++){
            if(firs == copy[i]){
                v.push_back(i);
                indexoffirst = i ;
            }
           
            if(secon == copy[i] && i != indexoffirst ){
                v.push_back(i) ;
            }
            
        }
        return v ;
    }

    //optimized apporoach is using map 
int main(){
     
    vector<int> nums ;
    nums = {2,7,11,15} ;
    int  target = 9  ;
    

}