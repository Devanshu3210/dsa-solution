#include <bits/stdc++.h>
using namespace std;

int findElement(vector<int> &arr, int target) {
    for(int i = 0; i < arr.size(); i++) {
        if(arr[i] == target) {
            return i;   // return index where element is found
        }
    }
    return -1;  // if element not found
}

int main() {
    int n;
    cout << "enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    int target;
    cout << "enter element to find: ";
    cin >> target;

    int index = findElement(arr, target);

    if(index != -1) {
        cout << "element found at index " << index << endl;
    } else {
        cout << "element not found" << endl;
    }

    return 0;
}
