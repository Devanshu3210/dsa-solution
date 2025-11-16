#include<bits/stdc++.h>
using namespace std ;
int arr[10] ;
int top = -1 ;
class mystack{
    public :

    void push(int d){
        top ++ ;
        arr[top]= d ;
    }

    void pop(){
        if(isempty()){
            cout<<"cannot be popped"<<endl ;
        }
        else{
         top-- ;
        }
    }
    
    int peek(){
       if(isempty()){
        return -1 ;
       }
       else{
        return arr[top] ;
       }
       
    }
    bool isempty(){
        return top == -1 ?true : false ;
    }

};
int main(){
    
    mystack m ;
    m.push(10) ;
    m.push(20) ;
    m.pop() ;
    cout<<endl ;
    m.pop() ;
    cout<<endl ;
    m.pop() ;
    cout<<endl ;
    cout<<m.peek()<<endl ;
    cout<<m.isempty()<<endl ;
    cout<<endl ;
    m.push(30) ;
    cout<<m.peek() ;
}