#include <bits/stdc++.h>
using namespace std;

/* Definition for singly-linked list. */
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

/* insert at tail */
void insertattail(ListNode * &copy , ListNode * &tail, int d){
    ListNode * newnode = new ListNode(d);
    if(copy == NULL){
        copy = newnode;
        tail = newnode;
    }
    else{
        tail->next = newnode;
        tail = tail->next;
    }
}

/* rotate right function */
ListNode* rotateRight(ListNode* head, int k) {
    ListNode * temp = head;
    vector<int> nums;
    int c = 0;

    while(temp != NULL){
        nums.push_back(temp->val);
        temp = temp->next;
        c++;
    }

    if(c != 0){
        k = k % c;
    }
    else{
        return head;
    }

    if(k == 0) return head;

    reverse(nums.begin(), nums.end());
    reverse(nums.begin(), nums.begin() + k);
    reverse(nums.begin() + k, nums.end());

    ListNode * copy = NULL;
    ListNode * tail = NULL;

    for(int i = 0; i < nums.size(); i++){
        insertattail(copy, tail, nums[i]);
    }

    return copy;
}

/* print list */
void printList(ListNode* head) {
    while(head != NULL){
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

/* build list from vector */
ListNode* buildList(vector<int> &v) {
    if(v.size() == 0) return NULL;
    ListNode* head = new ListNode(v[0]);
    ListNode* temp = head;
    for(int i = 1; i < v.size(); i++) {
        temp->next = new ListNode(v[i]);
        temp = temp->next;
    }
    return head;
}

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter linked list elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];

    int k;
    cout << "Enter k: ";
    cin >> k;

    ListNode* head = buildList(arr);

    ListNode* ans = rotateRight(head, k);

    cout << "Rotated List: ";
    printList(ans);

    return 0;
}
