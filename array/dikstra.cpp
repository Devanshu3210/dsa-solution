#include<bits/stdc++.h>
using namespace std ;
struct Node {
    int data;
    Node* next;
    Node(int val) {
        data = val;
        next = NULL;
    }
};

class Graph {
public:
    int vertices;
    Node** adj;   // array of linked list heads

    Graph(int v) {
        vertices = v;
        adj = new Node*[v];

 
        for(int i = 0; i < v; i++) {
            adj[i] = NULL;
        }
    }

    void addEdge(int u, int v) {

        Node* newNode = new Node(v);
        newNode->next = adj[u];
        adj[u] = newNode;

       
        Node* newNode2 = new Node(u);
        newNode2->next = adj[v];
        adj[v] = newNode2;
    }

    void printGraph() {
        for(int i = 0; i < vertices; i++) {
            cout << i << " -> ";
            Node* temp = adj[i];
            while(temp != NULL) {
                cout << temp->data << " ";
                temp = temp->next;
            }
            cout << endl;
        }
    }
};
int main(){

}