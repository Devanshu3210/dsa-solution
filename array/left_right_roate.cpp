#include <bits/stdc++.h>
using namespace std;
void leftRotate(vector<int> &arr, int k) {
    int n = arr.size();
    k = k % n;

    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
    reverse(arr.begin(), arr.end());
}

void rightRotate(vector<int> &arr, int k) {
    int n = arr.size();
    k = k % n;

    reverse(arr.begin(), arr.end());
    reverse(arr.begin(), arr.begin() + k);
    reverse(arr.begin() + k, arr.end());
}

int main() {
    int n, k;
    cout << "enter size of array: ";
    cin >> n;

    vector<int> arr(n);
    cout << "enter elements: ";
    for(int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "enter k: ";
    cin >> k;

    cout << "left rotated array: ";
    leftRotate(arr, k);
    for(int x : arr) cout << x << " ";
    cout << endl;

    cout << "right rotated array: ";
    rightRotate(arr, k);
    for(int x : arr) cout << x << " ";
    cout << endl;

    return 0;
}
