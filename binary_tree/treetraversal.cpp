#include<bits/stdc++.h>
using namespace std ;
class node{
    public :
    int data ;
    node * left ;
    node * right ;

    node(int d){
        data = d ;
        left = NULL ;
        right = NULL ;
    }
    
};
node * buildtree(node * root){
    cout<<"enter data "<<endl ;
    int x ;
    cin>> x ;
    root = new node(x) ;
    if(x==-1){
        return NULL ;
    }
    cout<<"enter left child of "<<x<<endl ;
    root->left = buildtree(root->left) ;
    cout<<"enter right child of "<<x<<endl ;
    root->right = buildtree(root->right);

    return root ;

}
void inorder(node * root ){
    if(root==NULL){
        return ;
    }
    inorder(root->left);
    cout<<root->data<<" ";
    inorder(root->right) ;
}
void postorder(node * root){
    if(root==NULL){
        return ; 
    }
    postorder(root->left);
    postorder(root->right);
    cout<<root->data ;

}
void preorder(node * root ){
    if(root==NULL){
        return ; 
    }
    cout<<root->data<<" " ;
    preorder(root->left);
    preorder(root->right);
}
void levelordertraversal(node * root){
     queue<node* > q ;
     q.push(root) ;
     
     
     while(!q.empty()){
        node * temp = q.front() ;
        q.pop();
        cout<<temp->data<<" " ;

        if(temp->left){
            q.push(temp->left);
        }

        if(temp->right){
            q.push(temp->right);
        }
        cout<< endl ;
    }


}
void solve(node * root , vector<int> & ans , int target){

    // base case 
    if(root == NULL){
        return ;
    }
    ans.push_back(root -> data) ;
    // left call '
    solve(root ->left ,ans , target ) ;

    // right call 
    solve(root ->right , ans , target) ;
    if(root ->data == target){
        return ;
    }
    ans.pop_back() ;
}
vector<int> pathsum(node * root , int target ){
    vector<int> ans ;
    solve(root , ans , target) ;
    return ans ;
}
void traversalright(node * root,vector<int> & ans){
    if(root==NULL ){
        return ;
    }
    if(root->left == NULL && root->right == NULL){
        ans.push_back(root->data);
        return ;
    }
    if(root->right){
    traversalright(root->right,ans) ;
    }
    else{
        traversalright(root->left,ans);
    }
    ans.push_back(root->data);

}
void leafnode(node * root,vector<int> &ans){
    if(root==NULL){
        return ;
    }
    if(root->left == NULL && root->right == NULL){
        ans.push_back(root->data);
        return ;
    }
    
        leafnode(root->left,ans);
       leafnode(root->right,ans) ;
    
}
void traversalleft(node * root,vector<int> & ans){
    if(root==NULL){
        return ;
    }
    ans.push_back(root->data) ;
    // if bwlow condtion is true then it will a leaf node
    if(root->left==NULL && root ->right == NULL){
        return ;
    }
    if(root->left){
        traversalleft(root->left,ans);

    }
    if(root->right){
        traversalleft(root->right,ans) ;
    }
}
int maxDepth(node* root) {
        if(root == nullptr){
            return 0 ;

        }
        int leftp = maxDepth(root->left) ;
        int rightp = maxDepth(root ->right) ;
        int ans = max(leftp,rightp) + 1 ;
        return ans ;
    }

    bool isSameTree(node* p, node* q) {
        
        // base case 
        if( p == NULL && q == NULL){
            return true ;
        }
        if(p == NULL && q != NULL){
            return false ;
        }
        if(p!=NULL && q== NULL){
            return false ;

        }
         // pehle left m jao 
         bool leftp = isSameTree(p->left , q->left) ;
         bool rightp = isSameTree(p->right , q->right) ;

         bool curr = (p->data == q->data) ;

         if(leftp == true && rightp == true && curr){
            return true ;
         }
         else{
            return false ;
         }
        
    }

    bool ismirror(node * p , node *q){

        // base case 
        if(p == NULL && q ==NULL){  // both null
             return true ;
        }
        // one is null 
        if( p == NULL || q == NULL){
            return false ;
        }
        
        return (p ->data == q ->data)&&(ismirror(p ->left , q->right))&& ismirror(p->right , q->left) ;

    }
    bool isSymmetric(node* root) {
       
       return ismirror(root ->left , root ->right) ;

    }
int main(){
    node * root = NULL ;
    vector<int> res ;
    root=buildtree(root);
    /*
    cout<<"the level order traversal of"<<endl ;
    levelordertraversal(root);
    cout<<"boundary traversal"<<endl ;
    */
    cout<< "this is the new line " << endl ;
    res = pathsum(root ,7) ;
    for(auto i : res){
        cout<< i <<" " ;
    }
    cout<< endl ;

}