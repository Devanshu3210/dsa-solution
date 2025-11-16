#include<bits/stdc++.h>
using namespace std ;
// brute force
// vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        
//         unordered_map<int,int> m ;
//         for(int i = 0 ; i< nums2.size() ; i++){
             
//             int val = nums2[i] ;
//             int j = i+1 ;
//             m[val] = -1 ;

//             while( j < nums2.size()){
//                 if(val < nums2[j]){
//                     m[val] = nums2[j];
//                     break;
//                 }
//                 j++;   // FIXED
//             }
//         }

//         vector<int> ans;
//         for(int x : nums1){
//             ans.push_back(m[x]);
//         }
//         return ans;
//     }
  
class Solution {
public:
    vector<int> nextGreaterElement(vector<int>& nums1, vector<int>& nums2) {
        unordered_map<int,int> m;
        stack<int> st;

        for(int num : nums2){
            while(!st.empty() && num > st.top()){
                m[st.top()] = num;
                st.pop();
            }
            st.push(num);
        }

        while(!st.empty()){
            m[st.top()] = -1;
            st.pop();
        }

        vector<int> ans;
        for(int x : nums1){
            ans.push_back(m[x]);
        }
        return ans;
    }
};


int main(){

}