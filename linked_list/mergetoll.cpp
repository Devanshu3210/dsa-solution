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

/* Merge two sorted linked lists */
ListNode* mergeTwoLists(ListNode* list1, ListNode* list2) {
    if(list1 == NULL) return list2;
    if(list2 == NULL) return list1;

    ListNode* head = NULL;
    ListNode* tail = NULL;

    // Initialize head
    if(list1->val < list2->val) {
        head = list1;
        list1 = list1->next;
    } else {
        head = list2;
        list2 = list2->next;
    }
    tail = head;

    // Merge remaining elements
    while(list1 != NULL && list2 != NULL) {
        if(list1->val < list2->val) {
            tail->next = list1;
            tail = list1;
            list1 = list1->next;
        } else {
            tail->next = list2;
            tail = list2;
            list2 = list2->next;
        }
    }

    // Attach the leftover list
    if(list1 != NULL) tail->next = list1;
    if(list2 != NULL) tail->next = list2;

    return head;
}

/* Build list from vector */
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
    int n1, n2;

    cout << "Enter number of nodes in list1: ";
    cin >> n1;
    vector<int> arr1(n1);

    cout << "Enter elements of sorted list1: ";
    for(int i = 0; i < n1; i++) cin >> arr1[i];

    cout << "Enter number of nodes in list2: ";
    cin >> n2;
    vector<int> arr2(n2);

    cout << "Enter elements of sorted list2: ";
    for(int i = 0; i < n2; i++) cin >> arr2[i];

    ListNode* list1 = buildList(arr1);
    ListNode* list2 = buildList(arr2);

    ListNode* merged = mergeTwoLists(list1, list2);

    cout << "Merged Sorted List: ";
    printList(merged);

    return 0;
}
