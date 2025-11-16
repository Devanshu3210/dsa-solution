#include<bits/stdc++.h>
using namespace std ;
long power(int base , int expo ){

    if(expo == 0){
        return 1 ;
    }

    if(expo %2 == 0){
        return   power(base , expo /2) * power(base , expo/2) ;
    }
    else{
        return power(base , expo/2) * power(base , expo/2) * base ;
    }
}
int main(){

    int base ;
    cin>> base ;
    int expo ;
    cin >>expo ;
    cout<<power(base , expo) ;
}