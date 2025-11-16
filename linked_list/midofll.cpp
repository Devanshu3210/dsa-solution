#include <bits/stdc++.h>
using namespace std;

/* Definition for singly-linked list */
struct ListNode {
    int val;
    ListNode *next;
    ListNode() : val(0), next(nullptr) {}
    ListNode(int x) : val(x), next(nullptr) {}
    ListNode(int x, ListNode *next) : val(x), next(next) {}
};

/* Function to find middle of linked list */
ListNode* middleNode(ListNode* head) {
    ListNode* slow = head;
    ListNode* fast = head;

    while(fast != NULL && fast->next != NULL) {
        slow = slow->next;          // move slow 1 step
        fast = fast->next->next;    // move fast 2 steps
    }

    return slow; // slow is the middle
}

/* Build linked list from vector */
ListNode* buildList(vector<int>& v) {
    if(v.size() == 0) return NULL;
    ListNode* head = new ListNode(v[0]);
    ListNode* temp = head;

    for(int i = 1; i < v.size(); i++) {
        temp->next = new ListNode(v[i]);
        temp = temp->next;
    }
    return head;
}

/* Print list */
void printList(ListNode* head) {
    while(head != NULL) {
        cout << head->val << " ";
        head = head->next;
    }
    cout << endl;
}

int main() {
    int n;
    cout << "Enter number of nodes: ";
    cin >> n;

    vector<int> arr(n);
    cout << "Enter linked list elements: ";
    for(int i = 0; i < n; i++) cin >> arr[i];

    ListNode* head = buildList(arr);

    ListNode* mid = middleNode(head);

    cout << "Middle element: " << mid->val << endl;

    return 0;
}
