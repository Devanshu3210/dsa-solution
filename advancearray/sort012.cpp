 #include<bits/stdc++.h>
 using namespace std ;

 void sortColors(vector<int>& nums) {
        // map<int,int> m={{0,0},{1,0},{2,0}};
        // int s=0;
        // int e=nums.size()-1;
        // for(auto i : nums){
        //     m[i]++ ;
        // }
        // int idx=0 ;
        // for(int color=0;color<3;color++){
        //     int freq=m[color] ;
        //     for(int i=0;i<freq;i++){
        //         nums[idx]=color ;
        //         idx++ ;
        //     }
        // }
        int one = 0 ;
        int two = 0 ;
        int zero = 0 ;  int i= 0 ;
        while( i < nums.size()){

            if(nums[i] == 0){
                zero++ ;
            }
            else if(nums[i] == 1){
                one++ ;
            }
            else{
                two++ ;
            }
            i++ ;
        }
        int j = 0 ;
        while( zero > 0){
            nums[j] = 0 ;
            zero -- ;
            j++ ;
        }
        while( one > 0){
            nums[j] = 1 ;
            one -- ;
            j++ ;
        }
         while( two > 0){
           nums[j] = 2 ;
            two -- ;
            j++ ;
        }
    }
    int main(){
        vector<int> nums ;
        nums = { 0, 0 , 1, 1 ,2,2,2} ;
        sortColors(nums) ;
    }