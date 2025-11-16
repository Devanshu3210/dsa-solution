#include<bits/stdc++.h>
using namespace std ;   
   
   int maxProfit(vector<int>& prices) {
     //   int diff=0 ;
        int profit=0 ;
        int bestbuy=prices[0] ;

        for(int i=1;i<prices.size();i++){
            if(prices[i]>bestbuy){
                profit=max(profit,prices[i]-bestbuy) ;
            }
            bestbuy=min(prices[i],bestbuy) ;
    }
    return profit ;
    } 

int main(){

    vector<int> prices ;
    prices = {7,1,5,3,6,4} ;
    cout<<maxProfit(prices) ;
}