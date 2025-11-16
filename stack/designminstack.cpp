#include<bits/stdc++.h>
using namespace std ;
class MinStack {
    private :
       stack<pair<int,int>> s ;
public:
  
    MinStack() {
      
        
    }
    
    void push(int val) {
        if(s.empty()){
            s.push(make_pair(val,val)) ;

        }
        else{
            int top = s.top().second ;
            int ele = val < top ? val : top ;
            s.push(make_pair(val , ele)) ;
        }
    }
    
    void pop() {
        s.pop() ;
    }
    
    int top() {
        return s.top().first ;
    }
    
    int getMin() {
        return s.top().second ;
    }
};