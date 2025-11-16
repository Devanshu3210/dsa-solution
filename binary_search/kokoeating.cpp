#include<bits/stdc++.h>
using namespace std ;

    bool canEatAll(vector<int>& piles, int k, int h) {
        long long hours = 0;

        for(int p : piles) {
            hours += (p + k - 1) / k;   // ceil(p/k)
        }

        return hours <= h;
    }

    int minEatingSpeed(vector<int>& piles, int h) {
        int low = 1;
        int high = *max_element(piles.begin(), piles.end());
        int ans = high;

        while(low <= high) {
            int mid = low + (high - low) / 2;

            if(canEatAll(piles, mid, h)) {
                ans = mid;
                high = mid - 1;    // try smaller k
            } else {
                low = mid + 1;     // need higher k
            }
        }

        return ans;
    }

int main(){
     
    vector<int>piles = {3,6,7,11}  ;
    int  h = 8  ;
    cout<<minEatingSpeed(piles , h) ;
}