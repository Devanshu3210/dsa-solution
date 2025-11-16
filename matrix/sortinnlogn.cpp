#include<bits/stdc++.h>
using namespace std ;
void mergeArrays(vector<int>& nums, int l, int mid, int r) {

    int n1 = mid - l + 1;
    int n2 = r - mid;

    vector<int> left(n1), right(n2);

    // copy data
    for(int i = 0; i < n1; i++)
        left[i] = nums[l + i];

    for(int i = 0; i < n2; i++)
        right[i] = nums[mid + 1 + i];

    int i = 0, j = 0, k = l;

    // merging
    while(i < n1 && j < n2) {
        if(left[i] <= right[j]) {
            nums[k] = left[i];
            i++;
        } else {
            nums[k] = right[j];
            j++;
        }
        k++;
    }

    // remaining in left
    while(i < n1) {
        nums[k] = left[i];
        i++;
        k++;
    }

    // remaining in right
    while(j < n2) {
        nums[k] = right[j];
        j++;
        k++;
    }
}

/* Merge Sort */
void mergeSort(vector<int>& nums, int l, int r) {
    if(l >= r) return;

    int mid = l + (r - l) / 2;

    mergeSort(nums, l, mid);
    mergeSort(nums, mid + 1, r);
    mergeArrays(nums, l, mid, r);
}
    vector<int> sortArray(vector<int>& nums) {
        int l = 0 ; 
        int r = nums.size()-1 ;
         mergeSort(nums ,0,r) ;
         return nums ;
    }
int main(){
     
    vector<int> nums ;
    nums = {15,2,5,1,9} ;
    nums = sortArray(nums) ;
    for(auto i : nums){
        cout<<i <<" " ;
    }
}