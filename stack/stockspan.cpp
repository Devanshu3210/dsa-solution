#include<bits/stdc++.h>
using namespace std ;
class StockSpanner {
private:
    stack<pair<int, int>> st; // {price, span}

public:
    StockSpanner() {
    }
    
    int next(int price) {
        int span = 1;
        // While the stack is not empty and the top price is less than or equal to current price
        while (!st.empty() && st.top().first <= price) {
            span += st.top().second;
            st.pop();
        }
        st.push({price, span});
        return span;
    }
};