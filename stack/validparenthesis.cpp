#include<bits/stdc++.h>
using namespace std ;
bool isValid(string s) {
        stack<char> st ;
        int n = s.length() ;
        for(int i =0 ; i<n ; i++){
            if(s[i]=='{' || s[i]=='(' || s[i]=='['){
                st.push(s[i]);
            }
            else if(s[i]=='}' || s[i]==']' || s[i]==')'){
                if(st.empty()){
                    return false ;
                }
                else{
                    int a = st.top() ;
                    if(a=='[' && s[i]==']' || a=='{' && s[i]=='}' || a=='(' && s[i]==')' ){
                        st.pop();
                    }
                    else{
                        return false ;
                    }
                    }
                }
          }
        
        if(st.empty()){
            return true ;

        }
        else{
            return false ;
        }
    }
    int main(){
        string s = "{{[]}}" ;
        cout<<isValid(s) ;

    }